#include "wren.h"
#include "raylib.h"
#include "stdio.h"
#include <string.h>
//#include "foreign-classes.h"
#include "bindings.h"

static WrenHandle* mainClassHandle = NULL;
static WrenHandle* mainLoopHandle = NULL;

static void writeFn(WrenVM* vm, const char* text)
{
  printf("%s", text);
}

void errorFn(WrenVM* vm, WrenErrorType errorType,
             const char* module, const int line,
             const char* msg)
{
  switch (errorType)
  {
    case WREN_ERROR_COMPILE:
    {
      printf("[%s line %d] [Error] %s\n", module, line, msg);
    } break;
    case WREN_ERROR_STACK_TRACE:
    {
      printf("[%s line %d] in %s\n", module, line, msg);
    } break;
    case WREN_ERROR_RUNTIME:
    {
      printf("[Runtime Error] %s\n", msg);
    } break;
  }
}




char* loadWrenScript(const char *fileName) {
    if (!FileExists(fileName)) {
        printf("File %s does not exist\n", fileName);
    }
    char* fileText = LoadFileText(fileName);
    return fileText;
}


bool runGameMainLoop(WrenVM* vm) {
    wrenEnsureSlots(vm, 2);
    wrenSetSlotHandle(vm, 0, mainClassHandle);
    wrenSetSlotDouble(vm, 1, GetFrameTime());

    WrenInterpretResult result = wrenCall(vm, mainLoopHandle);


    switch (result) {
      case WREN_RESULT_COMPILE_ERROR:
        break;
        return false;
      case WREN_RESULT_RUNTIME_ERROR:
        break;
        return false;
      case WREN_RESULT_SUCCESS:
        break;
        return true;
    }
    return false;
}

void mathAdd(WrenVM* vm)
{
  double a = wrenGetSlotDouble(vm, 1);
  double b = wrenGetSlotDouble(vm, 2);
  wrenSetSlotDouble(vm, 0, a + b);
}

static void customPrint(WrenVM* vm) {
    wrenEnsureSlots(vm, 1);
    const char* string = wrenGetSlotString(vm, 1);
    printf("printing from C: %s\n", string);

}




WrenForeignClassMethods bindForeignClass(
    WrenVM* vm, const char* module, const char* className)
{
  WrenForeignClassMethods methods;

  if (strcmp(className, "Vector2") == 0)
  {
    printf("bind class %s\n", className);
    methods.allocate = Vector2Allocate;
    //methods.finalize = vector2Finalize;
  }
  else
  {
    // Unknown class.
    printf("could'nt bind class %s\n", className);
    methods.allocate = NULL;
    methods.finalize = NULL;
  }

  return methods;
}



char* findModule(const char* moduleName) {

    char findName[256];
    snprintf(findName, 200, "%s.wren", moduleName);
    if (strcmp("engine/Vector2", moduleName) == 0) {
        return loadWrenScript(findName);
    }
    if (FileExists(findName)) {
        return loadWrenScript(findName);
    }
    return NULL;
}



WrenLoadModuleResult myLoadModule(WrenVM* vm, const char* name) {
  WrenLoadModuleResult result = {0};

    result.source = findModule(name);
  return result;
}



WrenForeignMethodFn bindForeignMethod(
    WrenVM* vm,
    const char* module,
    const char* className,
    bool isStatic,
    const char* signature)
{
    printf("binding %s.%s for %s signature: %s\n",className, signature, module, signature);
  if (strcmp(module, "main") == 0)
  {
    if (strcmp(className, "Game") == 0)
    {
      if (isStatic && strcmp(signature, "add(_,_)") == 0)
      {
        return &mathAdd; // C function for Math.add(_,_).
      }
      if (isStatic && strcmp(signature, "customPrint(_)") == 0)
      {
        return &customPrint; // C function for Math.add(_,_).
      }
      // Other foreign methods on Math...
    }
    // Other classes in main...
  }
  if (strcmp(module, "engine/Vector2") == 0)
  {
      if (strcmp(className, "Vector2") == 0) {
          if (!isStatic && strcmp(signature, "x") == 0)
          {
              return &Vector2GetX;
          }
          if (!isStatic && strcmp(signature, "y") == 0)
          {
              return &Vector2GetY;
          }
          /*
          if (!isStatic && strcmp(signature, "x=(_)") == 0)
          {
              return &Vector2SetX;
          }
          if (!isStatic && strcmp(signature, "y=(_)") == 0)
          {
              return &Vector2SetY;
          }
          */
      }
  }
  // Other modules...
  printf("couldn't bind %s.%s for %s\n", className,signature, module);
  return NULL;
}

WrenVM* initWrenVM(char* module, char* source) {
    WrenConfiguration config;
    wrenInitConfiguration(&config);
      config.writeFn = &writeFn;
      config.errorFn = &errorFn;
      config.bindForeignMethodFn = &bindForeignMethod;
      config.bindForeignClassFn = &bindForeignClass;
      config.loadModuleFn = &myLoadModule;
    WrenVM* vm = wrenNewVM(&config);

    WrenInterpretResult result = wrenInterpret(vm, module, source);

    if (result != WREN_RESULT_SUCCESS) {
        printf("Wren failed compiling\n");
        // do something
    }


    //init game loop
    // Load the class into slot 0.
    wrenEnsureSlots(vm, 1);
    wrenGetVariable(vm, "main", "Game", 0);
    mainClassHandle = wrenGetSlotHandle(vm, 0);
    wrenSetSlotHandle(vm, 0, mainClassHandle);
    mainLoopHandle = wrenMakeCallHandle(vm, "main(_)");
    return vm;
}

#include "wren.h"
#include "raylib.h"
#include "stdio.h"
#include <string.h>
#include "foreign-classes.h"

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

WrenHandle* initGameLoop(WrenVM* vm) {
    // Load the class into slot 0.
    wrenEnsureSlots(vm, 1);
    wrenGetVariable(vm, "main", "Game", 0);
    mainClassHandle = wrenGetSlotHandle(vm, 0);
    wrenSetSlotHandle(vm, 0, mainClassHandle);
    mainLoopHandle = wrenMakeCallHandle(vm, "main(_)");
    return mainClassHandle;
}

int runGameMainLoop(WrenVM* vm, WrenHandle* mainHandle) {
    wrenEnsureSlots(vm, 2);
    wrenSetSlotHandle(vm, 0, mainClassHandle);
    wrenSetSlotDouble(vm, 1, GetFrameTime());

    WrenInterpretResult result = wrenCall(vm, mainHandle);


    switch (result) {
      case WREN_RESULT_COMPILE_ERROR:
        break;
        return 1;
      case WREN_RESULT_RUNTIME_ERROR:
        break;
        return 1;
      case WREN_RESULT_SUCCESS:
        break;
        return 0;
    }
    return 1;
}

void mathAdd(WrenVM* vm)
{
  double a = wrenGetSlotDouble(vm, 1);
  double b = wrenGetSlotDouble(vm, 2);
  wrenSetSlotDouble(vm, 0, a + b);
}

static void customPrint(WrenVM* vm) {
    const char* string = wrenGetSlotString(vm, 1);
    printf("printing from C: %s\n", string);

}




WrenForeignClassMethods bindForeignClass(
    WrenVM* vm, const char* module, const char* className)
{
  WrenForeignClassMethods methods;

  printf("binding class %s\n", className);
  if (strcmp(className, "Vector2") == 0)
  {
    methods.allocate = vector2Allocate;
    //methods.finalize = vector2Finalize; # theres a compilation error with a function that does nothing, so nothing needs to be fixed
  }
  else
  {
    // Unknown class.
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
  if (strcmp(module, "main") == 0)
  {
    if (strcmp(className, "GameEngine") == 0)
    {
      if (isStatic && strcmp(signature, "add(_,_)") == 0)
      {
        return mathAdd; // C function for Math.add(_,_).
      }
      if (isStatic && strcmp(signature, "customPrint(_,_)") == 0)
      {
        return &customPrint; // C function for Math.add(_,_).
      }
      // Other foreign methods on Math...
    }
    // Other classes in main...
  }
  if (strcmp(module, "Vector2") == 0)
  {
      if (strcmp(className, "Vector2") == 0) {
          printf("binding methods for Vector2\n");
          if (isStatic && strcmp(signature, "x") == 0)
          {
              return &vector2GetX;
          }
          if (isStatic && strcmp(signature, "y") == 0)
          {
              return &vector2GetY;
          }
      }
  }
  // Other modules...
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

    switch (result) {
      case WREN_RESULT_COMPILE_ERROR:
         break;
      case WREN_RESULT_RUNTIME_ERROR:
         break;
      case WREN_RESULT_SUCCESS:
          break;
    }

    return vm;
}

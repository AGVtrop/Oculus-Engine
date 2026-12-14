#include "wren.h"
#include "raylib.h"
#include "stdio.h"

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

WrenVM* initWrenVM(char* module, char* source) {
    WrenConfiguration config;
    wrenInitConfiguration(&config);
      config.writeFn = &writeFn;
      config.errorFn = &errorFn;
    WrenVM* vm = wrenNewVM(&config);

    WrenInterpretResult result = wrenInterpret(vm, module, source);

    switch (result) {
      case WREN_RESULT_COMPILE_ERROR:
        { printf("Compile Error!\n"); } break;
      case WREN_RESULT_RUNTIME_ERROR:
        { printf("Runtime Error!\n"); } break;
      case WREN_RESULT_SUCCESS:
          break;
    }

    return vm;
}

char* loadWrenScript(const char *fileName) {
    if (!FileExists(fileName)) {
        printf("File %s does not exist", fileName);
    }
    char* fileText = LoadFileText(fileName);
    return fileText;
}

WrenHandle* initGameLoop(WrenVM* vm) {
    // Load the class into slot 0.
    wrenEnsureSlots(vm, 1);
    wrenGetVariable(vm, "main", "GameEngine", 0);
    WrenHandle* gameEngineClass = wrenGetSlotHandle(vm, 0);
    return gameEngineClass;
}

int runGameMainLoop(WrenVM* vm, WrenHandle* gameEngineClass) {
    WrenHandle* mainFunction = wrenMakeCallHandle(vm, "main(_)");
    wrenSetSlotHandle(vm, 0, gameEngineClass);
    wrenSetSlotDouble(vm, 1, GetTime());



    WrenInterpretResult result = wrenCall(vm, mainFunction);

    switch (result) {
      case WREN_RESULT_COMPILE_ERROR:
        { printf("Compile Error!\n"); } break;
        return 1;
      case WREN_RESULT_RUNTIME_ERROR:
        { printf("Runtime Error!\n"); } break;
        return 1;
      case WREN_RESULT_SUCCESS:
        break;
        return 0;
    }
    return 1;
}

void errorFn(WrenVM* vm, WrenErrorType errorType,
             const char* module, const int line,
             const char* msg);

WrenVM* initWrenVM(char* module, char* source);
char* loadWrenScript(const char* fileName);
WrenHandle* initGameLoop(WrenVM* vm);
int runGameMainLoop(WrenVM* vm, WrenHandle* mainClass);

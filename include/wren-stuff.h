void errorFn(WrenVM* vm, WrenErrorType errorType,
             const char* module, const int line,
             const char* msg);

WrenVM* initWrenVM(char* module, char* source);
char* loadWrenScript(const char* fileName);
int runGameMainLoop(WrenVM* vm);
WrenLoadModuleResult myLoadModule(WrenVM* vm, const char* name);
WrenForeignClassMethods bindForeignClass(WrenVM* vm, const char* module, const char* className);

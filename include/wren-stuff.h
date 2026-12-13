void errorFn(WrenVM* vm, WrenErrorType errorType,
             const char* module, const int line,
             const char* msg);

void initWrenVM();
int loadWrenScript();

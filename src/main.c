#include "raylib.h"
#include "wren.h"
#include "wren-stuff.h"
#include "stdio.h"

int main() {



    char* script = loadWrenScript("load.wren");
    WrenVM* vm = initWrenVM("main", script);



    const int screenwidth = 800;
    const int screenheight = 600;
    SetTraceLogLevel(LOG_ERROR);
    InitWindow(screenwidth, screenheight, "raylib basic window");
    //SetTargetFPS(60);
    while (!WindowShouldClose()) {
        if (runGameMainLoop(vm)) {
            CloseWindow();
            wrenFreeVM(vm);
            printf("close window");
            // make it do sometihng, crash
        }
        DrawFPS(0, 0);


        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("it works!", 20, 20, 20, BLACK);
        EndDrawing();
    }
    CloseWindow();
    wrenFreeVM(vm);
    return 0;
}

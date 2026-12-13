#include "raylib.h"
#include "wren.h"
#include "wren-stuff.h"
#include "stdio.h"

int main() {



  // const int screenWidth = 800;
  // const int screenHeight = 600;
  // InitWindow(screenWidth, screenHeight, "Raylib basic window");
  // SetTargetFPS(60);
  // while (!WindowShouldClose()) {
  //   BeginDrawing();
  //   ClearBackground(RAYWHITE);
  //   DrawText("It works!", 20, 20, 20, BLACK);
  //   EndDrawing();
  // }
  // CloseWindow();
  initWrenVM();
  loadWrenScript("load.wren");
  return 0;
}

#include "raylib.h"
#include "config.h"


int main(void) {
  InitWindow(Config::screenWidth, Config::screenHeight, Config::title);

  SetTargetFPS(Config::targetFPS);

  while(!WindowShouldClose()) {
      BeginDrawing();

        ClearBackground(GRAY);
        DrawText("Hello world!", 190, 200, 100, RAYWHITE);

      EndDrawing();
  }

  CloseWindow();

  return 0;
}

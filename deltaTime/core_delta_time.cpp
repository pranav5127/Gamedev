#include "config.h"
#include "raylib.h"

int main(void) {

  // Initialization
  InitWindow(Config::screenWidth, Config::screenHeight, Config::title);

  // Store the position for both of the circles
  Vector2 deltaCircle = {0, (float)Config::screenHeight / 3.0f};
  Vector2 frameCircle = {0, (float)Config::screenHeight * (2.0f / 3.0f)};

  // The speed applied to both circles
  const float speed = 10.0f;
  const float circleRadius = 32.0f;

  SetTargetFPS(Config::targetFPS);

  // Main game loop
  while (!WindowShouldClose()) { // Detect window close button or ESC key

    // Update
    // Adjust the FPS target based on the mouse wheel

    float mouseWheel = GetMouseWheelMove();
    if (mouseWheel != 0) {
      Config::targetFPS += (int)mouseWheel;
      if (Config::targetFPS < 0) {
        Config::targetFPS = 0;
      }
      SetTargetFPS(Config::targetFPS);
    }

    // This circle moves at a consistent speed.
    deltaCircle.x += GetFrameTime()*6.0f*speed;
    
    // This circle can move faster or slower visually depending on the FPS.
    frameCircle.x += 0.1f*speed;

    // If either circle is off the screen, reset it back to the start.
    if(deltaCircle.x > Config::screenWidth) deltaCircle.x = 0;
    if(frameCircle.x > Config::screenWidth) frameCircle.x = 0;

   // Reset both circle positions
    if(IsKeyPressed(KEY_R)) {
        deltaCircle.x = 0;
        frameCircle.x = 0;
    }

    // Draw
    BeginDrawing();
        ClearBackground(RAYWHITE);

        // Draw both the circles to the screen
        DrawCircleV(deltaCircle, circleRadius, RED);
        DrawCircleV(frameCircle, circleRadius, BLUE);

        // Draw help text
        const char* fpsText = 0;
        if(Config::targetFPS <= 0)    fpsText = TextFormat("FPS: unlimited (%i)", GetFPS());
        else fpsText = TextFormat("FPS: %i (target: %i)", GetFPS(), Config::targetFPS);
        DrawText(fpsText, 10, 10, 20, DARKGRAY);
        DrawText(TextFormat("Frame time: %02.02f ms", GetFrameTime()*1000.0f), 10, 30, 20, DARKGRAY);
        DrawText("Use the scroll wheel to change the fps limit, r to reset", 10, 50, 20, DARKGRAY);

        // Draw the text above the circles
        DrawText("FUNC: x += GetFrameTime()*speed", 10, 90, 20, RED);
        DrawText("FUNC: x += speed", 10, 240, 20, BLUE);
        

    EndDrawing();
    
  }
  CloseWindow();
  return 0;
}

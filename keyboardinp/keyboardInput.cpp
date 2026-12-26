#include "config.hpp"
#include "logger.hpp"
#include "raylib.h"

int main(void) {
  Logger logger;
  logger.setLogLevel(Logger::Info);

  InitWindow(Config::screenWidth, Config::screenHeight, Config::title);

  Vector2 ballPosition = {(float)Config::screenWidth / 2,
                          (float)Config::screenHeight / 2};

  SetTargetFPS(Config::targetFPS);

  while (!WindowShouldClose()) { // Detect window close or ESC key
    // Update ballPosition
    if (IsKeyDown(KEY_D)) {
      ballPosition.x += 2.0f;
      logger.logInfo("Ball moves right");
    }
    if (IsKeyDown(KEY_A)) {
      ballPosition.x -= 2.0f;
      logger.logWarning("Ball moves left");
    }
    if (IsKeyDown(KEY_S)) {
      ballPosition.y += 2.0f;
      logger.logError("Ball moves down");
    }
    if (IsKeyDown(KEY_W)) {
      ballPosition.y -= 2.0f;
      logger.logInfo("Ball moves up");
    }

    // Draw
    BeginDrawing();
    ClearBackground(BLACK);

    DrawText("Move the ball with wasd", 10, 10, 30, RAYWHITE);
    DrawCircleV(ballPosition, 50, BLUE);

    EndDrawing();
  }
  CloseWindow();

  return 0;
}

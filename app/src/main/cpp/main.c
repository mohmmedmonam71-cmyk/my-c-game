#include "raylib.h"

int main(void) {
    InitWindow(800, 450, "My Android C Game");
    SetTargetFPS(60);

    Vector2 ball = { 400.0f, 225.0f };

    while (!WindowShouldClose()) {
        if (GetTouchPointCount() > 0) {
            ball = GetTouchPosition(0);
        }

        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawCircleV(ball, 35.0f, RED);
        DrawText("Touch the screen", 20, 20, 24, DARKGRAY);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}

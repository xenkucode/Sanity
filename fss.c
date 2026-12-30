#include <stdio.h>
#include "raylib.h"

int main(void) {
    const int width  = 800;
    const int height = 450;

    InitWindow(width, height, "Hello raylib");
    SetTargetFPS(60);

    while (!WindowShouldClose()){
        
        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawText("It works!", 340, 200, 28, DARKGRAY);
            DrawFPS(10, 10);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
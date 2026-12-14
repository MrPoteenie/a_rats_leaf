#include "raylib.h"
#include "globals.h"

// --- CASINO ---
void casino(){
    
    Texture2D cheese = LoadTexture("Sprite-0004.png");

    while (!WindowShouldClose()){
        if (IsKeyPressed(KEY_Q)){
            return;
        }


        BeginDrawing();

        ClearBackground(BLACK);

            DrawTexture(cheese, 0, 0, WHITE);
            DrawText("q to exit", 1, 1, 30, BLACK);

        EndDrawing();

    }
    UnloadTexture(cheese);
}
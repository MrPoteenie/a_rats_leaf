#include "raylib.h"
#include "globals.h"
#include <string>
#include <vector>
#include <iostream>

void home_screen() {

    Texture2D title = LoadTexture("a_rats_leaf_title.png");
    Texture2D poteenie_production = LoadTexture("poteenie_production.png");
    Font SilkScreen = LoadFont("slkscre.ttf");

    while (!WindowShouldClose()) {
        
        // stopwatch stuff
        timer += GetFrameTime();
        if (timer >= diffTime) {
            timer = 0.0f;
        }

        if (IsKeyPressed(KEY_S)) {
            return;
        }

        if (IsKeyPressed(KEY_Q)){
            CloseWindow();
            std::exit(0);
        }

        BeginDrawing();
        
        ClearBackground(BLACK);

        DrawTexture(title, 0, 0, GREEN);
        DrawTexture(poteenie_production, 200, 176, BROWN);

        DrawTextEx(SilkScreen, "press s to start  :  press q to quit", Vector2{ 150, 350 }, SilkScreen.baseSize , 2, DARKBROWN);
        
        EndDrawing();

    }
    UnloadTexture(title);
    UnloadTexture(poteenie_production);
}
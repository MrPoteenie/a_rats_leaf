#include "raylib.h"
#include "globals.h"
#include <iostream>
#include <string>
#include <algorithm>
#include <vector>



// --- SHOP ---
void shop(){

    int selected = 0;
    std::string msg = "";
    Texture2D cheeses = LoadTexture("Sprite-0004.png");

    while (!WindowShouldClose()) {
        
        if (IsKeyPressed(KEY_Q)) {
            return;
        }
        
        if (IsKeyPressed(KEY_UP)) {
            selected -= 1;
            
            if (gold_unlock) {
                if (selected < 0) selected = 3;
            }
            else {
                if (selected < 0) selected = 2;
            }
        }

        if (IsKeyPressed(KEY_DOWN)) {
            selected += 1;
            
            if (gold_unlock) {
                if (selected > 3) selected = 0;
            }
            else {
                if (selected > 2) selected = 0;
            }
        }

        if (IsKeyPressed(KEY_ENTER)) {
            if (selected == 0) {
                trees();
            }
            if (selected == 1) {
                shed();
            }
            if (selected == 2) {
                if (gold_unlock) {
                    goldshop();
                }
                else if (gold_unlock == false) {
                    msg = "nots yetsa buddy :ratata smirk:";
                }
            }
            if (selected == 3) {
                if (gold_unlock && cheese_unlock && casino_unlock) {
                    casino();
                }
                else if (gold_unlock && cheese_unlock && casino_unlock == false) {
                    if (cheese >= 30) {
                        casino_unlock = true;
                        cheese -= 30;
                        msg = "sures i's can trys fixs it ups for yous my longests time customers";
                    }
                    else if (cheese < 30) {
                        msg = "ill need more than that buddy";
                    }
                }
                else if (gold_unlock) {
                    msg = "oh thats olds things, its brokens";
                }
            }
        }

        BeginDrawing();
            
            ClearBackground(BLACK);
            DrawTexture(cheeses, 0, 0, WHITE);

            if (selected == 0) DrawRectangle(1, 30, 1200, 30, BLACK);
            if (selected == 1) DrawRectangle(1, 60, 1200, 30, BLACK);

            if (selected == 2) DrawRectangle(1, 90, 1200, 30, BLACK);
            
            if (selected == 3) DrawRectangle(1, 120, 1200, 30, BLACK);
            

            DrawText("press q to exit", 1, 1, 30, BLACK);
            DrawText("1: tree shop", 1, 30, 30,(selected == 0) ? WHITE:BLACK);
            DrawText("2: neighbours shed", 1, 60, 30,(selected == 1) ? WHITE:BLACK);

            if (gold_unlock) {
                DrawText("3: golden tree shop", 1, 90, 30,(selected == 2) ? WHITE:BLACK);
            } 
            else {
                DrawText("???", 1, 90, 30,(selected == 2) ? WHITE:BLACK);
            }

            if (gold_unlock && cheese_unlock && casino_unlock == false) {
                DrawText("4: unlock casino for 30 cheeses", 1, 120, 30,(selected == 3) ? WHITE:BLACK);
            }
            else if (gold_unlock && cheese_unlock && casino_unlock) {
                DrawText("4: casino", 1, 120, 30,(selected == 3) ? WHITE:BLACK);
            }
            
            else if (gold_unlock && cheese_unlock == false){
                DrawText("???", 1, 120, 30,(selected == 3) ? WHITE : BLACK);
            }

            if (gold_unlock && cheese_unlock) {
                DrawText(msg.c_str(), 1, 150, 30, BLACK);
            }
            else if (gold_unlock == false) {
                DrawText(msg.c_str(), 1, 120, 30, BLACK);
            }

        EndDrawing();
    
    }
}

// --- KEYBINDS ---
void keybinds(){
        
    bool show_invalid_message = false;
    Texture2D cheeses = LoadTexture("Sprite-0004.png");
    
    while (!WindowShouldClose()) {

        BeginDrawing();
            
            ClearBackground(BLACK);

            DrawTexture(cheeses, 0, 0, WHITE);
            DrawText(TextFormat("Esc to quit"), 1, 1, 30, BLACK);
            DrawText(TextFormat("e for equipment"), 1, 30, 30, BLACK);
            DrawText(TextFormat("s for stats"), 1, 60, 30, BLACK);
            DrawText(TextFormat("tab for shop"), 1, 90, 30, BLACK);
            DrawText(TextFormat("a for areas"), 1, 120, 30, BLACK);
            DrawText(TextFormat("b to blow leaves"), 1, 150, 30, BLACK);
            DrawText(TextFormat("q to exit stores"), 1, 180, 30, BLACK);

            if (show_invalid_message) {
                DrawText("is it a keybind mate?!", 1, 210, 30, BLACK);
            }
        
        EndDrawing();

        if (IsKeyPressed(KEY_Q)) {
            return;
        }
        else if (GetKeyPressed() != 0) {
            show_invalid_message = true;
        }
    }
}

void stats(){

    Texture2D cheeses = LoadTexture("Sprite-0004.png");

    while (!WindowShouldClose()){

        if (IsKeyPressed(KEY_Q)){
            return;
        }

        BeginDrawing();

            ClearBackground(BLACK);

            DrawTexture(cheeses, 0, 0, WHITE);

            DrawText(TextFormat("blow power: %i", blow_power), 1, 1, 30, BLACK);
            DrawText(TextFormat("leafs (unblown): %i", screen_leafs), 1, 30, 30, BLACK);
            DrawText(TextFormat("leafs (blown): %i", leaf_counter), 1, 60, 30, BLACK);
            DrawText(TextFormat("leaf multiplier: %i", percent_leafs), 1, 90, 30, BLACK);
            DrawText(TextFormat("gold unlocked: %s", gold_unlock ? "true" : "false"), 1, 120, 30, BLACK);
        EndDrawing();


    }
}

int main(){
    InitWindow(winWidth, winHeight, "a rats leaf");
    SetTargetFPS(60);
    ChangeDirectory(GetApplicationDirectory());

    bool no_leafs = false;

    // -----------------------
    // ----- MAIN GAME -------
    // -----------------------

    home_screen();
    Texture2D cheeses = LoadTexture("Sprite-0004.png");


    while (!WindowShouldClose()) {


        if (IsKeyPressed(KEY_B)) {
            if (screen_leafs > 0) {
                int blown = std::min<int>(blow_power, screen_leafs);
                screen_leafs -= blown;
                leaf_counter += blown;
                total_leafs += blown;
            
                if (gold_unlock){
                    
                    for (int i = 0; i < blown; i++){
                        if (GetRandomValue(1, 100) <= chance){
                            gold += 1;
                        }
                    }
                }

            }

            else if (screen_leafs <= 0){
                no_leafs = true;
            }     
        }

        timer += GetFrameTime();
        if (timer > diffTime){
            if (IsKeyPressed(KEY_K)) {
                keybinds();
            }

            if (IsKeyPressed(KEY_TAB)) {
                shop();
            }

            if (IsKeyReleased(KEY_S)) {
                stats();
            }

            if (IsKeyPressed(KEY_C)) {
                casino();
            }
        }

        if (IsKeyPressed(KEY_ZERO)){
            leaf_counter += 1000;
            screen_leafs += 10;
            total_leafs +=1000000;
            gold += 1000;
        }

        // --- DRAW ---

        BeginDrawing();
            ClearBackground(BLACK);

            DrawTexture(cheeses, 0, 0, WHITE);
            DrawText(TextFormat("press ESC to quit, b to blow and k for keybinds"), 1, 1, 30, BLACK);
            DrawText(TextFormat("unblown leafs: %i", screen_leafs), 1, 30, 30, BLACK);
            DrawText(TextFormat("blow leafs: %i", leaf_counter), 1, 60, 30, BLACK);
            
            if (gold_unlock){    
                DrawText(TextFormat("gold: %i", gold), 1, 90, 30, BLACK);
                if (no_leafs) {
                    DrawText("no leafs left to blow", 1, 120, 30, BLACK);
                }
            }
            else{
                if (no_leafs){
                    DrawText("no leafs left to blow", 1, 90, 30, BLACK);
                }
            }

        EndDrawing();


    }

    UnloadTexture(cheeses);
    CloseWindow();
    return 0;

}


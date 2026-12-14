#include "raylib.h"
#include "globals.h"
#include <string>

// --- SHED ---
void shed(){
    
    std::string msg = "";
    Texture2D cheeses = LoadTexture("Sprite-0004.png");

    while (!WindowShouldClose()) {

        if (IsKeyPressed(KEY_Q)){
            return;
        }

        if (IsKeyPressed(KEY_ONE)){
            if ((leaf_counter >= 25) && rake_bought == false){
                blow_power += 1;
                leaf_counter -= 25;
                rake_bought = true;
                
                msg = "upgrades rat thanks you's";
            
            }

            else if (IsKeyPressed(KEY_ONE) && leaf_counter < 25) {
                msg = "nots be's there enough leafs brokey";
            
            }
            else if (IsKeyPressed(KEY_ONE) && rake_bought){
                msg = "already's beens boughts ";
            }
        }

        if (IsKeyPressed(KEY_TWO)){
            if ((leaf_counter >= 100) && rake2_bought == false){
                blow_power += 3;
                leaf_counter -= 100;
                rake2_bought = true;
                
                msg = "upgrades rat thanks you's";
            
            }

            else if (IsKeyPressed(KEY_TWO) && leaf_counter < 100) {
                msg = "nots be's there enough leafs brokey";
            
            }

            else if (IsKeyPressed(KEY_TWO) && rake2_bought){
                msg = "already's beens boughts ";
            }

        }

        if (IsKeyPressed(KEY_THREE)){
            if ((leaf_counter >= 300) && rake3_bought == false){
                leaf_counter -= 300;
                blow_power += 5;
                rake3_bought = true;

                msg = "upgrades rat thanks you's";
            }

            else if (IsKeyPressed(KEY_THREE) && leaf_counter < 300) {
                msg = "nots be's there enough leafs brokey";

            }

            else if (IsKeyPressed(KEY_THREE) && rake3_bought){
                msg = "already's beens boughts ";
            }
        }

        BeginDrawing();
            
            ClearBackground(RAYWHITE);
            DrawTexture(cheeses, 0, 0, WHITE);
        
            DrawText("q to quit", 1, 1, 30, BLACK);
            DrawText(TextFormat("leafs: %i (blown)", leaf_counter), 1, 30, 30, BLACK);
            
            if (rake_bought){
            DrawText("1: rake for 25 leafs: BOUGHT", 1, 60, 30, BLACK);
            }
            else{
                DrawText("1: rake for 25 leafs", 1, 60, 30, BLACK);
            }
            
            if (rake2_bought){
            DrawText("2: 1cm larger rake for 100 leafs: BOUGHT", 1, 90, 30, BLACK);
            }
            else{
                DrawText("2: 1cm larger rake for 100 leafs", 1, 90, 30, BLACK);
            }
            
            if (rake3_bought){
            DrawText("3: large rake for 300 leafs: BOUGHT", 1, 120, 30, BLACK);
            }
            else{
                DrawText("2: large rake for 300 leafs", 1, 120, 30, BLACK);
            }

            DrawText(msg.c_str(), 1, 150, 30, BLACK);

        EndDrawing();
    }

}

// --- TREE SHOP ---
void trees(){
    std::string msg = "";
    Texture2D cheeses = LoadTexture("Sprite-0004.png");

    while (!WindowShouldClose()) {
        if (IsKeyPressed(KEY_Q)){
            return;
        }
            if (IsKeyPressed(KEY_ONE)){
                if (leaf_counter >= 7){   
                    screen_leafs += 10 * percent_leafs;
                    leaf_counter -= 7;
                    
                    msg = "leafs rat thanks you's";
                }
                else if (IsKeyPressed(KEY_ONE) && leaf_counter < 7) {
                    msg = "nots be's there enough leafs brokey";
                }
            }

            
            if (IsKeyPressed(KEY_TWO)){
                if (leaf_counter >= 13){
                    screen_leafs += 20 * percent_leafs;
                    leaf_counter -= 13;
                    
                    msg = "leafs rat thanks you's";
                }
                else if (IsKeyPressed(KEY_TWO) && leaf_counter < 13){
                    msg = "nots be's there enough leafs brokey";
                }
            }
            
            if (IsKeyPressed(KEY_THREE)){
                if (leaf_counter >= 23){
                    screen_leafs += 30 * percent_leafs;
                    leaf_counter -= 23;
                    
                    msg = "leafs rat thanks you's";
                }
                else if (IsKeyPressed(KEY_THREE) && leaf_counter < 23){
                    msg = "nots be's there enough leafs brokey";
                }
            }

            if(IsKeyPressed(KEY_FOUR) && gold_unlock == false){
                if (leaf_counter >= 1000){
                    leaf_counter -= 1000;
                    gold_unlock = true;

                    msg = "you's blews leafs rat aways";
                }
            }
            else if (IsKeyPressed(KEY_FOUR) && gold_unlock == true){
                msg = "leafs rat is nots theres to's responds :sad face:";
            }

        BeginDrawing();
            
            ClearBackground(RAYWHITE);
            DrawTexture(cheeses, 0, 0, WHITE);

            DrawText("q to exit", 1, 1, 30, BLACK);
            DrawText(TextFormat("leafs: %i (blown)", leaf_counter), 1, 30, 30, BLACK);
            DrawText(TextFormat("1: %i for 7 leafs", 10 * percent_leafs), 1, 60, 30, BLACK);
            DrawText(TextFormat("2: %i for 13 leafs", 20 * percent_leafs), 1, 90, 30, BLACK);
            DrawText(TextFormat("3: %i for 23 leafs", 30 * percent_leafs), 1, 120, 30, BLACK);
            DrawText(msg.c_str(), 1, 180, 30, BLACK);

            if (gold_unlock){
                DrawText("4: unlock gold leafs for 1000 leafs: BOUGHT", 1, 150, 30, BLACK);
            }
            
            else if (total_leafs >= 500){
                DrawText("4: unlock gold leafs for 1000 leafs", 1, 150, 30, BLACK);
            }

            else {
                DrawText("???", 1, 150, 30, BLACK);
            }
        
        EndDrawing();
    }
}

// --- GOLD SHOP ---
void goldshop(){
    
    std::string msg = "";
    Texture2D cheeses = LoadTexture("Sprite-0004.png");

    int selected = 0;
    bool leaf_blower = false;
    bool leaf_blower2 = false;
    bool leaf_blower3 = false;
    float price1 = 120.f;
    float price2 = 1000.f;
    float price3 = 1000.f;
    
    while (!WindowShouldClose()){

        if (blow_power >= 20){
            blow_enough = true;
        }

        if (gold >= 1500){
            gold_enough = true;
        }

        if (IsKeyPressed(KEY_Q)){
            return;
        }
        
        if (IsKeyPressed(KEY_DOWN)){
            selected += 1;
            if (selected > 6) selected = 0;
        }

        if (IsKeyPressed(KEY_UP)){
            selected -= 1;
            if (selected < 0) selected = 6;
        }

        if (IsKeyPressed(KEY_ENTER)){
            if (selected == 0 && gold >= price1){
                percent_leafs += 1;
                gold -= price1;
                price1 *= 1.5;
                msg = "golds rat thanks yous greatlys";
            }
            else if (selected == 0 && gold < price1){
                msg = "not enough gold brokey";
            }

            if (selected == 1){
                if (gold >= price2){
                    chance += 5;
                    gold -= price2;
                    price2 *= 1.5;
                    msg = "golds rat thanks yous greatlys";
                }
                else if (selected  == 1 && gold < price2){
                    msg = "not enough gold brokey";
                }
            }
            if (selected == 2){
                if (gold >= price3 && blow_enough){
                    blow_power *= 1.5f;
                    gold -= price3;
                    price3 *= 1.5;

                }
            
                else if (gold < price3 && blow_enough == false){
                    msg = "not enough gold brokey";
                }
            }
            else if (selected == 2){
                if (blow_enough == false){
                    msg = "not yet buddy";
                }
            }
            
            
            if (selected == 3 && leaf_blower == false){
                if (gold >= 250){
                    blow_power += 5;
                    gold -= 250;
                    leaf_blower = true;
                    msg = "a's finer's choices as can bees";
                }
                
                else if (gold < 250 && leaf_blower == false){
                    msg = "not enoughs golds brokey";
                }

                else if (leaf_blower){
                    msg = "alreadys be boughts buddy";
                }
            }
            if (selected == 4 && leaf_blower2 == false){
                if (gold >= 750){
                    blow_power += 10;
                    gold -= 750;
                    leaf_blower2 = true;
                    msg = "a's finer's choices as can bees";
                }
                
                else if (gold < 750 && leaf_blower2 == false){
                    msg = "not enoughs golds brokey";
                }
                
                else if (leaf_blower2){
                    msg = "alreadys be boughts buddy";
                }
            }
            if (selected == 5 && leaf_blower3 == false){
                if (gold >= 1500){
                    blow_power += 15;
                    gold -= 1500;
                    leaf_blower3 = true;
                    msg = "a's finer's choices as can bees";
                }
                
                else if (gold < 1500 && leaf_blower3 == false){
                    msg = "not enoughs golds brokey";
                }
                
                else if (leaf_blower3){
                    msg = "alreadys be boughts buddy";
                }
            }

            if (selected == 6 && gold_enough){
                if (gold >= 500){
                    gold -= 500;
                    cheese += 2;
                    cheese_unlock = true;
                    msg = "the smell lures you to a brand new place, one of... :rats:";
                }
                else if (gold < 500){
                    msg = "wes hads a sets price, is thats a problem";
                }
            }
            else if (selected == 6 && gold_enough == false){
                msg = "whats you doings!, stops snoopings you slys cat";
            }
        }
        
        BeginDrawing();
            
            ClearBackground(RAYWHITE);
            DrawTexture(cheeses, 0, 0, WHITE);

                        if (selected == 0) DrawRectangle(0, 60, 800, 30, BLACK);
            if (selected == 1) DrawRectangle(0, 90, 800, 30, BLACK);
            if (selected == 2) DrawRectangle(0, 120, 800, 30, BLACK);

            if (selected == 3) DrawRectangle(0, 180, 800, 30, BLACK);
            if (selected == 4) DrawRectangle(0, 210, 800, 30, BLACK);
            if (selected == 5) DrawRectangle(0, 240, 800, 30, BLACK);

            if (selected == 6) DrawRectangle(0, 270, 800, 30, BLACK);
        
            DrawText("q to exit ", 1, 1, 30, BLACK);
            DrawText(TextFormat("gold: %d", gold), 1, 30, 30, BLACK);
            DrawText(TextFormat("1: more leafs for %.2f gold", price_scaling * 125), 1, 60, 30,(selected ==0) ? WHITE:BLACK);
            DrawText(TextFormat("2: higher gold percent for %.2f gold", price_scaling * 1000), 1, 90, 30,(selected == 1) ? WHITE:BLACK);
            if (blow_enough){
                DrawText(TextFormat("3: blow power multiplier for %.2f gold", price_scaling * 1000), 1, 120, 30,(selected == 2) ? WHITE:BLACK);
            }
            else if (blow_enough == false){
                DrawText("???", 1, 120, 30, (selected == 2) ? WHITE:BLACK);
            }


            DrawText(" --- BLOWERS --- ", 1, 150, 30, BLACK);
            if (leaf_blower == false){
                DrawText("1: leaf blower for 250", 1, 180, 30, (selected == 3) ? WHITE:BLACK);
            }
            else if (leaf_blower){
                DrawText("1: leaf blower for 250: BOUGHT", 1, 180, 30, (selected == 3) ? WHITE:BLACK);
            }

            if (leaf_blower2 == false){ 
                DrawText("2: medium sized leaf blower for 750", 1, 210, 30, (selected == 4) ? WHITE:BLACK);
            }
            else if (leaf_blower2){
                DrawText("2: medium sized leaf blower for 750: BOUGHT", 1, 210, 30, (selected == 4) ? WHITE:BLACK);
            }
            if (leaf_blower3 == false){
                DrawText("3: larger leaf blower for 1500", 1, 240, 30, (selected == 5) ? WHITE:BLACK);
            }
            else if (leaf_blower3){
                DrawText("3: large leaf blower for 1500: BOUGHT", 1, 240, 30, (selected == 5) ? WHITE:BLACK);
            }
            
            if (gold_enough){
                DrawText("C>G: cheese for 500 gold", 1, 270, 30, (selected == 6) ? WHITE:BLACK);
            }
            else if (gold_enough == false){
                DrawText("???", 1, 270, 30,(selected == 6) ? WHITE:BLACK);
            }
            
            DrawText(msg.c_str(), 1, 300, 30, BLACK);
        EndDrawing();
    }
    UnloadTexture(cheeses);

}
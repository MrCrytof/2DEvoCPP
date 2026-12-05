#include <iostream>
#include <raylib.h>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <cmath>

#include "funcs.h"


int main() {

    std::srand(std::time(nullptr));

    InitWindow(800, 600, "2D_Evo");
    SetTargetFPS(60);

    std::vector<Creature> Creat;

    std::vector<Food> Fod;

    spawn(10, 20, &Creat, &Fod);

    while (!WindowShouldClose()) {

        BeginDrawing();
        ClearBackground(GRAY);

        ToFood(Creat, Fod);

        Eating(Fod, Creat);

        for (const Creature &creat : Creat) {
            DrawCircle(creat.x, creat.y, creat.mass, RED);
        }

        for (const Food &food : Fod) {
            DrawCircle(food.x, food.y, food.mass, GREEN);
        }

        ReFood(20, &Fod);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

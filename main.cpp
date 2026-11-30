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

    float MinDist = 99999;

    spawn(10, 20, &Creat, &Fod);

    while (!WindowShouldClose()) {

        BeginDrawing();
        ClearBackground(GRAY);

        for (const Creature &creature : Creat) {
            for (const Food &food : Fod) {

                int length = sqrt((food.x - creature.x) * (food.y - creature.y));

                if (length < MinDist) {
                    MinDist = length;
                }
            }
        }

        for (const Creature &creat : Creat) {
            DrawCircle(creat.x, creat.y, creat.mass, RED);
        }

        for (const Food &food : Fod) {
            DrawCircle(food.x, food.y, food.mass, GREEN);
            printf("3");
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

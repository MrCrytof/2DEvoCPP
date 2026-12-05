#include "funcs.h"
#include <ctime>
#include <random>
#include <vector>
#include <raylib.h>


void spawn(int CountCreat, int CountFod, std::vector<Creature> *Creat , std::vector<Food> *Fod) {

    for (int i = 0; i < CountCreat; i++)
    {
        Creat->push_back({
            static_cast<float>(100 + std::rand() % (700 - 100 + 1)),
            static_cast<float>(100 + std::rand() % (500 - 100 + 1)),
            static_cast<float>(5 + std::rand() % (10 - 5 + 1)),
            static_cast<float>(30 + std::rand() % (50 - 30 + 1)),
            9999,
            9999,
            0,
            0
        });
    }

    for (int i = 0; i < CountFod; i++)
    {
        Fod->push_back({
            static_cast<float>(100 + std::rand() % (700 - 100 + 1)),
            static_cast<float>(100 + std::rand() % (500 - 100 + 1)),
            static_cast<float>(3 + std::rand() % (7 - 3 + 1))
        });
    }
}

void ToFood( std::vector<Creature> &Creat, std::vector<Food> &Fod) {

    float dt = GetFrameTime();

    for (Creature &creature : Creat) {
        float MinDist = 99999;
        for (const Food &food : Fod) {

            creature.Cdx = food.x - creature.x;
            creature.Cdy = food.y - creature.y;

            float distans = sqrt((creature.Cdx  * creature.Cdx ) + (creature.Cdy * creature.Cdy));

            if (distans  < MinDist && distans != 0) {
                MinDist = distans ;

                creature.Cux = creature.Cdx /MinDist;
                creature.Cuy = creature.Cdy/MinDist;
            }
        }
        creature.x = creature.x + creature.Cux * creature.speed * dt;
        creature.y = creature.y + creature.Cuy * creature.speed * dt;
    }
}

void ReFood(int CountFod ,std::vector<Food> *Fod ) {
    if (CountFod > Fod->size()) {
        Fod->push_back({
        static_cast<float>(100 + std::rand() % (700 - 100 + 1)),
        static_cast<float>(100 + std::rand() % (500 - 100 + 1)),
        static_cast<float>(3 + std::rand() % (7 - 3 + 1))
        });
    }
}

void Eating(std::vector<Food> &Fod,std::vector<Creature> &Creat) {

    for (Creature &creature : Creat) {
        int FoodInd = -1;
        int i = 0;
        for (Food &food : Fod) {
            float dx = food.x - creature.x;
            float dy = food.y - creature.y;
            float distans = sqrt((dx * dx) + (dy * dy));
            if (distans  <= creature.mass + food.mass) {
                FoodInd = i;
            }
            i ++;
        }
        if (FoodInd != -1) {
            Fod.erase(Fod.begin() + FoodInd);
        }
    }
}

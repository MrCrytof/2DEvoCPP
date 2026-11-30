#include "funcs.h"
#include <ctime>
#include <random>
#include <vector>


void spawn(int CountCreat, int CountFod, std::vector<Creature> *Creat , std::vector<Food> *Fod) {

    for (int i = 0; i < CountCreat; i++)
    {
        Creat->push_back({
            static_cast<float>(100 + std::rand() % (700 - 100 + 1)),
            static_cast<float>(100 + std::rand() % (500 - 100 + 1)),
            static_cast<float>(5 + std::rand() % (10 - 5 + 1))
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
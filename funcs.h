#ifndef INC_2D_EVO_FUNCS_H
#define INC_2D_EVO_FUNCS_H
#include <vector>

struct Creature {
    float x, y;
    float mass;
    float speed;
    float Cdx, Cdy;
    float Cux, Cuy;
};

struct Food {
    float x, y;
    float mass;
};
/**
* @brief спавн существ і єди в начале
* @param CountCreat количество существ
* @param CountFod количество єди
* @param std::vector<Creature> *Creat вказівник на вектор существ
* @param std::vector<Food> *Fod вказівник на верктор єди
**/
void spawn(int CountCreat, int CountFod, std::vector<Creature> *Creat , std::vector<Food> *Fod);

/**
*@brief существа идут к ближайшой єде
*@param std::vector<Creature> *Creat вказівник на вектор существ
*@param std::vector<Food> Fod масив(вектор) єди
*/
void ToFood( std::vector<Creature> &Creat , std::vector<Food> Fod);


#endif //INC_2D_EVO_FUNCS_H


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
 * @brief Спавн істот і їжі на початку симуляції
 * @param CountCreat Кількість істот для створення
 * @param CountFod Початкова кількість їжі
 * @param Creat Вказівник на вектор істот, у який додаються нові істоти
 * @param Fod Вказівник на вектор їжі, у який додається їжа
 */
void spawn(int CountCreat, int CountFod, std::vector<Creature> *Creat,
           std::vector<Food> *Fod);

/**
 * @brief Рух істот у напрямку найближчої їжі
 * @param Creat Посилання на вектор істот, координати яких змінюються
 * @param Fod Посилання на вектор їжі, який використовується для пошуку найближчої їжі
 */
void ToFood(std::vector<Creature> &Creat, std::vector<Food> &Fod);

/**
 * @brief Відновлення їжі до заданої кількості
 * @param CountFod Максимальна кількість їжі, яка повинна бути на карті
 * @param Fod Вказівник на вектор їжі, у який додаються нові елементи
 */
void ReFood(int CountFod, std::vector<Food> *Fod);

/**
 * @brief Перевірка зіткнення істот із їжею та видалення з'їденої їжі
 * @param Fod Посилання на вектор їжі, з якого видаляються з'їдені елементи
 * @param Creat Посилання на вектор істот, які перевіряються на зіткнення з їжею
 */
void Eating(std::vector<Food> &Fod, std::vector<Creature> &Creat);

#endif // INC_2D_EVO_FUNCS_H

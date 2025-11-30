#include "golova.h"

int task1()
{
    int x, y, z;
    std::cout << "Write x:";
    std::cin >> x;
    std::cout << "Write y:";
    std::cin >> y;
    std::cout << "Write z:";
    std::cin >> z;

    //каждое из чисел X и Y нечетное;
    if (x % 2 == 1 and y % 2 == 1) std::cout << "condition is true" << '\n';
    else std::cout << "condition is false" << '\n';

    //только одно из чисел X и Y меньше 20;
    if ((x < 20 and y >= 20) or (x>=20 and y < 20)) std::cout << "condition is true" << '\n';
    else std::cout << "condition is false" << '\n';

    //хотя бы одно из чисел X и Y равно нулю;
    if (x == 0 or y == 0) std::cout << "condition is true" << '\n';
    else std::cout << "condition is false" << '\n';

    //каждое из чисел X, Y, Z отрицательное;
    if (x < 0 and y < 0 and z < 0) std::cout << "condition is true" << '\n';
    else std::cout << "condition is false" << '\n';

    //только одно из чисел X, Y и Z кратно пяти;
    if (((x % 5 == 0) + (y % 5 == 0) + (z % 5 == 0)) == 1) std::cout << "condition is true" << '\n';
    else std::cout << "condition is false" << '\n';

    //хотя бы одно из чисел X, Y, Z больше 100.
    if (x > 100 or y > 100 or z > 100) std::cout << "condition is true" << '\n';
    else std::cout << "condition is false" << '\n';
}
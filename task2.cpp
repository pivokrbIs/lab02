#include "golova.h"

int task2()
{
    std::pair<char, char> posA, posB;

    std::cout << "Write position A:";
    std::cin >> posA.first >> posA.second;
    std::cout << "Write position B:";
    std::cin >> posB.first >> posB.second;

    // На поле positionA(a, b) расположена ладья. Записать условие, при котором она угрожает полю positionB(c, d).
    if (posA.first == posB.first or posA.second == posB.second) std::cout << "under threat" << '\n';
    else std::cout << "not under threat" << '\n';

    //На поле positionA(a, b) расположен слон. Записать условие, при котором он угрожает полю positionB(c, d).
    if (abs(posA.first - posB.first) == abs(posA.second- posB.second)) std::cout << "under threat" << '\n';
    else std::cout << "not under threat" << '\n';

    //На поле positionA(a, b) расположен король. Записать условие, при котором он может одним ходом попасть на поле positionB(c, d).
    if (abs(posA.first - posB.first) <= 1 and abs(posA.second- posB.second) <= 1) std::cout << "can get in" << '\n';
    else std::cout << "can not get in" << '\n';

    //На поле positionA(a, b) расположен ферзь. Записать условие, при котором он угрожает полю positionB(c, d).
    if ((posA.first == posB.first or posA.second == posB.second) or (abs(posA.first - posB.first) == abs(posA.second- posB.second))) std::cout << "under threat" << '\n';
    else std::cout << "not under threat" << '\n';

    //На поле positionA(a, b) расположена белая пешка. Записать условие, при котором она может одним ходом попасть на поле positionB(c, d):
    //при обычном ходе.
    if (((posA.first == posB.first) and (posA.second + 1 == posB.second)) or (posA.second == 2 and posB.second == 4)) std::cout << "can get in" << '\n';
    else std::cout << "can not get in" << '\n';
    //когда она "бьет" фигуру или пешку соперника.
    if ((abs(posA.first - posB.first) < 1 and (posA.second + 1 == posB.second)) or (posA.second == 2 and posB.second == 4)) std::cout << "can get in" << '\n';
    else std::cout << "can not get in" << '\n';
}
#include "golova.h"

int task4()
{
    //произведение всех целых чисел от 8 до 15
    ll answer = 1;
    for (int i = 8; i <= 15; i++) answer *= i;
    std::cout << answer << '\n';

    std::cout << '\n' << "Write a:";
    int a; std::cin >> a;
    std::cout << '\n' << "Write b:";
    int b; std::cin >> b;

    //произведение всех целых чисел от a до 20
    answer = 1;
    for (int i = a; i <= 20; i++) answer *= i;
    std::cout << answer << '\n';

    //произведение всех целых чисел от 1 до b
    answer = 1;
    for (int i = 1; i <= b; i++) answer *= i;
    std::cout << answer << '\n';

    //произведение всех целых чисел от a до b
    answer = 1;
    for (int i = a; i <= b; i++) answer *= i;
    std::cout << answer << '\n';
}
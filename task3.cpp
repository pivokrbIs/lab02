#include "golova.h"

int task3()
{
    //Напечатать таблицу умножения на 7
    for (int i = 1;i <= 9;i++)
    {
        std::cout << i << " x 7 = " << i*7 << '\n';
    }

    //Напечатать таблицу умножения на N, которое вводится с клавиатуры
    std::cout << '\n' << "Write N:";
    int n; std::cin >> n;

    for (int i = 1;i <= 9;i++)
    {
        std::cout << i << " x " << n << " = " << i*n << '\n';
    }
}
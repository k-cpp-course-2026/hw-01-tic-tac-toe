#include <iostream>
#include <string>
#include <vector>
#include <print>

int main()
{

    std::vector<char> field = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};

    std::cout << " " << field[0] << " | " << field[1] << " | " << field[2] << '\n'
              << "---+---+---" << '\n'
              << " " << field[3] << " | " << field[4] << " | " << field[5] << '\n'
              << "---+---+---" << '\n'
              << " " << field[6] << " | " << field[7] << " | " << field[8] << '\n';

    std::cout << "Первый ход делает игрок , который играет за крестики . Выберете ячейку (1-9): ";
    int iycheyka;
    std::cin >> iycheyka;

    while (iycheyka < 1 || iycheyka > 9 ||
           field[iycheyka - 1] == 'X' ||
           field[iycheyka - 1] == 'O')
    {

        std::cout << "Эта ячейка уже занята. Выберите другую ячейку (1-9): ";
        std::cin >> iycheyka;
    }

    iycheyka = field[iycheyka - 1] = 'X';

    std::cout << " " << field[0] << " | " << field[1] << " | " << field[2] << '\n'
              << "---+---+---" << '\n'
              << " " << field[3] << " | " << field[4] << " | " << field[5] << '\n'
              << "---+---+---" << '\n'
              << " " << field[6] << " | " << field[7] << " | " << field[8] << '\n';

    std::cout << "Второй ход делает игрок , который играет за нолики . Выберете ячейку (1-9): ";
    std::cin >> iycheyka;

    while (iycheyka < 1 || iycheyka > 9 ||
           field[iycheyka - 1] == 'X' ||
           field[iycheyka - 1] == 'O')
    {

        std::cout << "Эта ячейка уже занята. Выберите другую ячейку (1-9): ";
        std::cin >> iycheyka;
    }

    iycheyka = field[iycheyka - 1] = 'O';

    std::cout << " " << field[0] << " | " << field[1] << " | " << field[2] << '\n'
              << "---+---+---" << '\n'
              << " " << field[3] << " | " << field[4] << " | " << field[5] << '\n'
              << "---+---+---" << '\n'
              << " " << field[6] << " | " << field[7] << " | " << field[8] << '\n';

    std::cout << "Третий ход делает игрок , который играет за крестики . Выберете ячейку (1-9): ";
    std::cin >> iycheyka;

    while (iycheyka < 1 || iycheyka > 9 ||
           field[iycheyka - 1] == 'X' ||
           field[iycheyka - 1] == 'O')
    {

        std::cout << "Эта ячейка уже занята. Выберите другую ячейку (1-9): ";
        std::cin >> iycheyka;
    }

    iycheyka = field[iycheyka - 1] = 'X';

    std::cout << " " << field[0] << " | " << field[1] << " | " << field[2] << '\n'
              << "---+---+---" << '\n'
              << " " << field[3] << " | " << field[4] << " | " << field[5] << '\n'
              << "---+---+---" << '\n'
              << " " << field[6] << " | " << field[7] << " | " << field[8] << '\n';

    std::cout << "Четвертый ход делает игрок , который играет за нолики . Выберете ячейку (1-9): ";
    std::cin >> iycheyka;

    while (iycheyka < 1 || iycheyka > 9 ||
           field[iycheyka - 1] == 'X' ||
           field[iycheyka - 1] == 'O')
    {

        std::cout << "Эта ячейка уже занята. Выберите другую ячейку (1-9): ";
        std::cin >> iycheyka;
    }

    iycheyka = field[iycheyka - 1] = 'O';

    std::cout << " " << field[0] << " | " << field[1] << " | " << field[2] << '\n'
              << "---+---+---" << '\n'
              << " " << field[3] << " | " << field[4] << " | " << field[5] << '\n'
              << "---+---+---" << '\n'
              << " " << field[6] << " | " << field[7] << " | " << field[8] << '\n';

    std::cout << "Пятый ход делает игрок , который играет за крестики . Выберете ячейку (1-9): ";
    std::cin >> iycheyka;

    while (iycheyka < 1 || iycheyka > 9 ||
           field[iycheyka - 1] == 'X' ||
           field[iycheyka - 1] == 'O')
    {

        std::cout << "Эта ячейка уже занята. Выберите другую ячейку (1-9): ";
        std::cin >> iycheyka;
    }

    iycheyka = field[iycheyka - 1] = 'X';

    std::cout << " " << field[0] << " | " << field[1] << " | " << field[2] << '\n'
              << "---+---+---" << '\n'
              << " " << field[3] << " | " << field[4] << " | " << field[5] << '\n'
              << "---+---+---" << '\n'
              << " " << field[6] << " | " << field[7] << " | " << field[8] << '\n';

    if (field[0] == 'X' && field[1] == 'X' && field[2] == 'X')
    {
        std::cout << "Выиграл игрок , игравший за крестики";
    }
    else if (field[3] == 'X' && field[4] == 'X' && field[5] == 'X')
    {
        std::cout << "Выиграл игрок , игравший за крестики";
    }
    else if (field[6] == 'X' && field[7] == 'X' && field[8] == 'X')
    {
        std::cout << "Выиграл игрок , игравший за крестики";
    }
    else if (field[0] == 'X' && field[3] == 'X' && field[6] == 'X')
    {
        std::cout << "Выиграл игрок , игравший за крестики";
    }
    else if (field[1] == 'X' && field[4] == 'X' && field[7] == 'X')
    {
        std::cout << "Выиграл игрок , игравший за крестики";
    }
    else if (field[2] == 'X' && field[5] == 'X' && field[8] == 'X')
    {
        std::cout << "Выиграл игрок , игравший за крестики";
    }
    else if (field[0] == 'X' && field[4] == 'X' && field[8] == 'X')
    {
        std::cout << "Выиграл игрок , игравший за крестики";
    }
    else if (field[2] == 'X' && field[4] == 'X' && field[6] == 'X')
    {
        std::cout << "Выиграл игрок , игравший за крестики";
    }
    else
    {
        std::cout << "Шестой ход делает игрок , который играет за нолики . Выберете ячейку (1-9): ";
        std::cin >> iycheyka;

        while (iycheyka < 1 || iycheyka > 9 ||
               field[iycheyka - 1] == 'X' ||
               field[iycheyka - 1] == 'O')
        {

            std::cout << "Эта ячейка уже занята. Выберите другую ячейку (1-9): ";
            std::cin >> iycheyka;
        }

        iycheyka = field[iycheyka - 1] = 'O';

        std::cout << " " << field[0] << " | " << field[1] << " | " << field[2] << '\n'
                  << "---+---+---" << '\n'
                  << " " << field[3] << " | " << field[4] << " | " << field[5] << '\n'
                  << "---+---+---" << '\n'
                  << " " << field[6] << " | " << field[7] << " | " << field[8] << '\n';

        if (field[0] == 'O' && field[1] == 'O' && field[2] == 'O')
        {
            std::cout << "Выиграл игрок , игравший за нолики";
        }
        else if (field[3] == 'O' && field[4] == 'O' && field[5] == 'O')
        {
            std::cout << "Выиграл игрок , игравший за нолики";
        }
        else if (field[6] == 'O' && field[7] == 'O' && field[8] == 'O')
        {
            std::cout << "Выиграл игрок , игравший за нолики";
        }
        else if (field[0] == 'O' && field[3] == 'O' && field[6] == 'O')
        {
            std::cout << "Выиграл игрок , игравший за нолики";
        }
        else if (field[1] == 'O' && field[4] == 'O' && field[7] == 'O')
        {
            std::cout << "Выиграл игрок , игравший за нолики";
        }
        else if (field[2] == 'O' && field[5] == 'O' && field[8] == 'O')
        {
            std::cout << "Выиграл игрок , игравший за нолики";
        }
        else if (field[0] == 'O' && field[4] == 'O' && field[8] == 'O')
        {
            std::cout << "Выиграл игрок , игравший за нолики";
        }
        else if (field[2] == 'O' && field[4] == 'O' && field[6] == 'O')
        {
            std::cout << "Выиграл игрок , игравший за нолики";
        }
        else
        {
            std::cout << "Седьмой ход делает игрок , который играет за крестики . Выберете ячейку (1-9): ";
            std::cin >> iycheyka;

            while (iycheyka < 1 || iycheyka > 9 ||
                   field[iycheyka - 1] == 'X' ||
                   field[iycheyka - 1] == 'O')
            {

                std::cout << "Эта ячейка уже занята. Выберите другую ячейку (1-9): ";
                std::cin >> iycheyka;
            }

            iycheyka = field[iycheyka - 1] = 'X';

            std::cout << " " << field[0] << " | " << field[1] << " | " << field[2] << '\n'
                      << "---+---+---" << '\n'
                      << " " << field[3] << " | " << field[4] << " | " << field[5] << '\n'
                      << "---+---+---" << '\n'
                      << " " << field[6] << " | " << field[7] << " | " << field[8] << '\n';

            if (field[0] == 'X' && field[1] == 'X' && field[2] == 'X')
            {
                std::cout << "Выиграл игрок , игравший за крестики";
            }
            else if (field[3] == 'X' && field[4] == 'X' && field[5] == 'X')
            {
                std::cout << "Выиграл игрок , игравший за крестики";
            }
            else if (field[6] == 'X' && field[7] == 'X' && field[8] == 'X')
            {
                std::cout << "Выиграл игрок , игравший за крестики";
            }
            else if (field[0] == 'X' && field[3] == 'X' && field[6] == 'X')
            {
                std::cout << "Выиграл игрок , игравший за крестики";
            }
            else if (field[1] == 'X' && field[4] == 'X' && field[7] == 'X')
            {
                std::cout << "Выиграл игрок , игравший за крестики";
            }
            else if (field[2] == 'X' && field[5] == 'X' && field[8] == 'X')
            {
                std::cout << "Выиграл игрок , игравший за крестики";
            }
            else if (field[0] == 'X' && field[4] == 'X' && field[8] == 'X')
            {
                std::cout << "Выиграл игрок , игравший за крестики";
            }
            else if (field[2] == 'X' && field[4] == 'X' && field[6] == 'X')
            {
                std::cout << "Выиграл игрок , игравший за крестики";
            }
            else
            {
                std::cout << "Восьмой ход делает игрок , который играет за нолики . Выберете ячейку (1-9): ";
                std::cin >> iycheyka;

                while (iycheyka < 1 || iycheyka > 9 ||
                       field[iycheyka - 1] == 'X' ||
                       field[iycheyka - 1] == 'O')
                {

                    std::cout << "Эта ячейка уже занята. Выберите другую ячейку (1-9): ";
                    std::cin >> iycheyka;
                }

                iycheyka = field[iycheyka - 1] = 'O';

                std::cout << " " << field[0] << " | " << field[1] << " | " << field[2] << '\n'
                          << "---+---+---" << '\n'
                          << " " << field[3] << " | " << field[4] << " | " << field[5] << '\n'
                          << "---+---+---" << '\n'
                          << " " << field[6] << " | " << field[7] << " | " << field[8] << '\n';

                if (field[0] == 'O' && field[1] == 'O' && field[2] == 'O')
                {
                    std::cout << "Выиграл игрок , игравший за нолики";
                }
                else if (field[3] == 'O' && field[4] == 'O' && field[5] == 'O')
                {
                    std::cout << "Выиграл игрок , игравший за нолики";
                }
                else if (field[6] == 'O' && field[7] == 'O' && field[8] == 'O')
                {
                    std::cout << "Выиграл игрок , игравший за нолики";
                }
                else if (field[0] == 'O' && field[3] == 'O' && field[6] == 'O')
                {
                    std::cout << "Выиграл игрок , игравший за нолики";
                }
                else if (field[1] == 'O' && field[4] == 'O' && field[7] == 'O')
                {
                    std::cout << "Выиграл игрок , игравший за нолики";
                }
                else if (field[2] == 'O' && field[5] == 'O' && field[8] == 'O')
                {
                    std::cout << "Выиграл игрок , игравший за нолики";
                }
                else if (field[0] == 'O' && field[4] == 'O' && field[8] == 'O')
                {
                    std::cout << "Выиграл игрок , игравший за нолики";
                }
                else if (field[2] == 'O' && field[4] == 'O' && field[6] == 'O')
                {
                    std::cout << "Выиграл игрок , игравший за нолики";
                }
                else
                {
                    std::cout << "Девятый ход делает игрок , который играет за крестики . Выберете ячейку (1-9): ";
                    std::cin >> iycheyka;

                    while (iycheyka < 1 || iycheyka > 9 ||
                           field[iycheyka - 1] == 'X' ||
                           field[iycheyka - 1] == 'O')
                    {

                        std::cout << "Эта ячейка уже занята. Выберите другую ячейку (1-9): ";
                        std::cin >> iycheyka;
                    }

                    iycheyka = field[iycheyka - 1] = 'X';

                    std::cout << " " << field[0] << " | " << field[1] << " | " << field[2] << '\n'
                              << "---+---+---" << '\n'
                              << " " << field[3] << " | " << field[4] << " | " << field[5] << '\n'
                              << "---+---+---" << '\n'
                              << " " << field[6] << " | " << field[7] << " | " << field[8] << '\n';

                    if (field[0] == 'X' && field[1] == 'X' && field[2] == 'X')
                    {
                        std::cout << "Выиграл игрок , игравший за крестики";
                    }
                    else if (field[3] == 'X' && field[4] == 'X' && field[5] == 'X')
                    {
                        std::cout << "Выиграл игрок , игравший за крестики";
                    }
                    else if (field[6] == 'X' && field[7] == 'X' && field[8] == 'X')
                    {
                        std::cout << "Выиграл игрок , игравший за крестики";
                    }
                    else if (field[0] == 'X' && field[3] == 'X' && field[6] == 'X')
                    {
                        std::cout << "Выиграл игрок , игравший за крестики";
                    }
                    else if (field[1] == 'X' && field[4] == 'X' && field[7] == 'X')
                    {
                        std::cout << "Выиграл игрок , игравший за крестики";
                    }
                    else if (field[2] == 'X' && field[5] == 'X' && field[8] == 'X')
                    {
                        std::cout << "Выиграл игрок , игравший за крестики";
                    }
                    else if (field[0] == 'X' && field[4] == 'X' && field[8] == 'X')
                    {
                        std::cout << "Выиграл игрок , игравший за крестики";
                    }
                    else if (field[2] == 'X' && field[4] == 'X' && field[6] == 'X')
                    {
                        std::cout << "Выиграл игрок , игравший за крестики";
                    }
                    else
                    {
                        std::cout << "Ничья";
                    }
                }
            }
        }
    }
}
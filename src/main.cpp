#include <iostream>
#include <vector>
#include <string>
#include <print>

const std::vector<std::vector<int>> wins = {
    {0, 1, 2},
    {3, 4, 5},
    {6, 7, 8},
    {0, 3, 6},
    {1, 4, 7},
    {2, 5, 8},
    {0, 4, 8},
    {2, 4, 6}
};
std::vector<char> nogame(9,'.');
const int size = 3;

void board() {
    for (int i = 0;i < nogame.size();i++) {
        nogame[i] = char('0' + (i + 1));
    }
}

int playernone =1;
char player1 ='X';
char player2 ='O';

void playerxod() {

    int xod;
    char kletka;
    if (playernone == 1) {                          // 1 ходит X
        kletka = player1;
        std::cout << "Player " << kletka << ":";
    } else {
        kletka = player2;
        std::cout << "Player " << kletka << ":";
    }
    std::cin >> xod;
    if (xod > 9 || xod < 1) {
        return playerxod();
    }

    int ind = xod - 1;
    if (nogame[ind] != 'X' && nogame[ind] != 'O') {
        nogame[ind] = kletka;
    } else return playerxod();

    playernone = (playernone == 1) ? 2 : 1;
}

bool checkWin(char player) {
    for (const auto& line : wins) {
        if (nogame[line[0]] == player &&
            nogame[line[1]] == player &&
            nogame[line[2]] == player) {
            return true;
        }
    }
    return false;
}

int main() {

    board();
    bool gameOver = false;
    std::println(
        R"( {} | {} | {}
---+---+---
 {} | {} | {}
---+---+---
 {} | {} | {})",
        nogame[0], nogame[1], nogame[2],
        nogame[3], nogame[4], nogame[5],
        nogame[6], nogame[7], nogame[8]
        );
    std::cout << "\n";


    for (int i = 0; i < 9; i++) {
        playerxod();
        std::println(
            R"( {} | {} | {}
---+---+---
 {} | {} | {}
---+---+---
 {} | {} | {})",
            nogame[0], nogame[1], nogame[2],
            nogame[3], nogame[4], nogame[5],
            nogame[6], nogame[7], nogame[8]
            );
        std::cout << "\n";
        if (playernone == 1) {
            if (checkWin('O')) {
                std::cout << "Player O won";
                gameOver = true;
                break;
            }
        } else{ if (checkWin('X')) {
                std::cout << "Player X won";
                gameOver = true;
                break;
            }
        }
    }

    if (!gameOver) {
        std::cout << "Tie";
    }

    return 0;
}

#include <iostream>
#include <vector>
#include <string>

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

std::vector<char> nogame(9);
const int size = 3;
void board() {
    for (int i = 0;i < nogame.size();i++) {
        nogame[i] = char('0' + (i + 1));
    }
}

void fulboard() {
    for (int i = 0; i < size;i++) {
        for (int j = 0;j < size;j++) {
            int znach = i * 3 + j;                                                      //                                    j(0) 1 2
            std::cout << " " << nogame[znach] << " ";                                   // 0*3+0 | 0*3+1 | 0*3+2        i(0)  0 | 1 | 2
            if (j < 2) std::cout << "|";                                               // 1*3+0 | 1*3+1 | 1*3+2          1    3 | 4 | 5
                                                                                    // 2*3+0 | 2*3+1 | 2*3+2             2    6 | 7 | 8
        }
        std::cout << std::endl;
        if (i < 2) std::cout << "---+---+---" << std::endl;

    }
    std::cout << "\n";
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

	// проверка на слишком огромный ввод числа,чтобы не было бесконечного цикла
    
	int ind = xod - 1;
	if (nogame[ind] != 'X' && nogame[ind] != 'O') {
		nogame[ind] = kletka;
	} else return playerxod();

    playernone = (playernone == 1) ? 2 : 1;
}


bool checkWin(char player) {				//чёт вообще не понял,как работает твоя функция,понял,что она принимает символ игрока(X || O)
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
	fulboard();

	bool gameOver = false;

	for (int i = 0; i < 9; i++) {
		playerxod();
		fulboard();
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

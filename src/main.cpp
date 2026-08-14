#include <iostream>
#include <vector>
#include <string>

int main() {
	std::vector<char> pole(9,'.');
	char player = 'X';
	bool game_over = false;
	int moves = 0;
	while (!game_over && moves < 9) {
		std::cout << ' ' << pole[0] << " | " << pole[1] << " | " << pole[2] << "\n";
		std::cout << "---+---+---\n";
		std::cout << ' ' << pole[3] << " | " << pole[4] << " | " << pole[5] << "\n";
		std::cout << "---+---+---\n";
		std::cout << ' ' << pole[6] << " | " << pole[7] << " | " << pole[8] << "\n";

		int cell;
		bool ok = false;
		do {
			std::cout << "Player " << player << ": ";
			std::cin >> cell;
			if (cell < 1 || cell>9) {
				continue;
			}
			if (pole[cell - 1] != '.') {
				continue;
			}
			ok = true;
		} while (!ok);
		pole[cell - 1] = player;
		moves++;
		const std::vector < std::vector<int>> wins = {
			{ 0, 1, 2},
			{ 3, 4, 5 },
			{ 6, 7, 8 },
			{ 0, 3, 6 },
			{ 1, 4, 7 },
			{ 2, 5, 8 },
			{ 0, 4, 8 },
			{ 2, 4, 6 },
		};
		bool win = false;
		for (const auto& line : wins) {
			if (pole[line[0]] == player &&
				pole[line[1]] == player &&
				pole[line[2]] == player) {
				win = true;
				break;
			};
		};
		if (win) {
			std::cout << "Player " << player << " won\n";
			game_over = true;
		};

		if (!game_over && moves == 9) {
			std::cout << "Tie\n";
			game_over = true;
		};

		if (!game_over) {
			if (player == 'X') {
				player = 'O';
			}
			else {
				player = 'X';
			};
		};
	};
	std::cout << ' ' << pole[0] << " | " << pole[1] << " | " << pole[2] << "\n";
	std::cout << "---+---+---\n";
	std::cout << ' ' << pole[3] << " | " << pole[4] << " | " << pole[5] << "\n";
	std::cout << "---+---+---\n";
	std::cout << ' ' << pole[6] << " | " << pole[7] << " | " << pole[8] << "\n";

	return 0;
}
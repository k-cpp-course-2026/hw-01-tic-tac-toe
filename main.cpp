#include <iostream>
#include <print>
#include <vector>


    //Функция, которая выводит текущую ситуацию на поле игры
    void print_board(const std::vector<char>& board){
        std::cout << board[0] << " | " << board[1] << " | " << board[2] << '\n';
        std::cout << "---------\n";
        std::cout << board[3] << " | " << board[4] << " | " << board[5] << '\n';
        std::cout << "---------\n";
        std::cout << board[6] << " | " << board[7] << " | " << board[8] << '\n';

    }


int main(){
    std::vector<char> board(9, '.');
    std::println(
R"( {} | {} | {}
---+---+---
 {} | {} | {}
---+---+---
 {} | {} | {})",
            board[0], board[1], board[2], board[3], board[4], board[5], board[6], board[7], board[8]);
    

    char current_player = 'X';
    while(true){
        int choice;

        std::cout << "Player " << current_player << ": ";
        std::cin >> choice;

        board[choice] = current_player;

        print_board(board);
        if(current_player == 'X'){
            current_player = 'O';
        }
        else{
            current_player = 'X';
        }
    }

    const std::vector<std::vector<int>> wins = {
    {0, 1, 2},
    {3, 4, 5},
    {6, 7, 8},
    {0, 3, 6},
    {1, 4, 7},
    {2, 5, 8},
    {0, 4, 8},
    {2, 4, 6},
};

bool win {false};
for(const auto& line : wins){
    if((board[line[0]] == current_player) && (board[line[1]] == current_player) && (board[line[2]] == current_player)){
        win = true;
        break;
    }
}

if(win){
    std::cout << "Player" << current_player << ":wins";
}
}
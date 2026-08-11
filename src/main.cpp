#include <iostream>
#include <vector>
#include <print>

int main(){
    //блок инициализации переменных
    int timer(1);
    int field_info;
    char const_o('O');
    char const_x('X');
    bool win_flag(false);
    bool trust_flag(false);
    std::vector<char> field(9,'.');
    //вектор вариантов победы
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
    //цикл с самой игрой
    while(!win_flag){
        // Вывод поля
        std::println(
R"( {} | {} | {}
---+---+---
 {} | {} | {}
---+---+---
 {} | {} | {})",
            field[0], field[1], field[2], field[3], field[4], field[5], field[6], field[7], field[8]);
        
        //выбор игрока + выполнение хода
        trust_flag = false;
        while (!trust_flag) {
            // Приглашение БЕЗ перевода строки (ввод на той же строке)
            if (timer % 2 != 0)
                std::print("Player X: ");
            else
                std::print("Player O: ");

            std::cin >> field_info;

            if (timer % 2 != 0) {  // Ход X
                if (field_info >= 1 && field_info <= 9 && field[field_info - 1] == '.') {
                    field[field_info - 1] = const_x;
                    trust_flag = true;
                }
            } else {               // Ход O
                if (field_info >= 1 && field_info <= 9 && field[field_info - 1] == '.') {
                    field[field_info - 1] = const_o;
                    trust_flag = true;
                }
            }
        }

        //провека на победу
        for(const auto& win : wins){
            if(field[win[0]] == field[win[1]] && field[win[1]] == field[win[2]] && field[win[0]] != '.'){
                win_flag = true;
                char winner = field[win[0]];
                std::println("Player {} won", winner);
                // Вывод финального поля
                std::println(
R"( {} | {} | {}
---+---+---
 {} | {} | {}
---+---+---
 {} | {} | {})",
                    field[0], field[1], field[2], field[3], field[4], field[5], field[6], field[7], field[8]);
                break;
            }
        }
        
        // Проверка ничьи
        if(!win_flag){
            bool isDraw = true;
            for(int i = 0; i < 9; i++){
                if(field[i] == '.'){
                    isDraw = false;
                    break;
                }
            }
            
            if(isDraw){
                win_flag = true;
                std::println("Tie");
                // Вывод финального поля
                std::println(
R"( {} | {} | {}
---+---+---
 {} | {} | {}
---+---+---
 {} | {} | {})",
                    field[0], field[1], field[2], field[3], field[4], field[5], field[6], field[7], field[8]);
            }
        }

        if(!win_flag){ timer += 1; } //смена игрока
    }
    return 0;
}
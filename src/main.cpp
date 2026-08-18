#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main(){
    string column = "---+---+---";
    string top = " . | . | .";
    string mid = " . | . | .";
    string bot = " . | . | .";
    string x_turn_note = "Player X: ";
    string o_turn_note = "Player O: ";
    cout << top << endl;
    cout << column << endl;
    cout << mid << endl;
    cout << column << endl;
    cout << bot << endl;
    int x, o;
    int i = 0;
    vector<int> field = {0, 0, 0, 0, 0, 0, 0, 0, 0};
    string xw = "Player X won";
    string ow = "Player O won";
    

    while (i < 9){
        if (i % 2 == 0){
            do {
                cout << x_turn_note;
                cin >> x;

            } while ((x < 1 or x > 9) or field[x-1] != 0);
            if (x == 1){
                top[1] = 'X';
                field[0] = 1;
            }
            if (x == 2){
                top[5] = 'X';
                field[1] = 1;
            }
            if (x == 3){
                top[9] = 'X';
                field[2] = 1;
            }
            if (x == 4){
                mid[1] = 'X';
                field[3] = 1;
            }
            if (x == 5){
                mid[5] = 'X';
                field[4] = 1;
            }
            if (x == 6){
                mid[9] = 'X';
                field[5] = 1;
            }
            if (x == 7){
                bot[1] = 'X';
                field[6] = 1;
            }
            if (x == 8){
                bot[5] = 'X';
                field[7] = 1;
            }
            if (x == 9){
                bot[9] = 'X';
                field[8] = 1;
            }
        } else {
            do {
                cout << o_turn_note;
                cin >> o;

            } while ((o < 1 or o > 9) or field[o-1] != 0);
            if (o == 1){
                top[1] = 'O';
                field[0] = 2;
            }
            if (o == 2){
                top[5] = 'O';
                field[1] = 2;
            }
            if (o == 3){
                top[9] = 'O';
                field[2] = 2;
            }
            if (o == 4){
                mid[1] = 'O';
                field[3] = 2;
            }
            if (o == 5){
                mid[5] = 'O';
                field[4] = 2;
            }
            if (o == 6){
                mid[9] = 'O';
                field[5] = 2;
            }
            if (o == 7){
                bot[1] = 'O';
                field[6] = 2;
            }
            if (o == 8){
                bot[5] = 'O';
                field[7] = 2;
            }
            if (o == 9){
                bot[9] = 'O';
                field[8] = 2;
            }
        }
        i ++;
        
        if (field[0] == 1 and field[1] == 1 and field[2] == 1){
            cout << xw << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[0] == 2 and field[1] == 2 and field[2] == 2){
            cout << ow << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[3] == 1 and field[4] == 1 and field[5] == 1){
            cout << xw << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[3] == 2 and field[4] == 2 and field[5] == 2){
            cout << ow << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[6] == 1 and field[7] == 1 and field[8] == 1){
            cout << xw << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[6] == 2 and field[7] == 2 and field[8] == 2){
            cout << ow << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[0] == 1 and field[3] == 1 and field[6] == 1){
            cout << xw << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[0] == 2 and field[3] == 2 and field[6] == 2){
            cout << ow << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[1] == 1 and field[4] == 1 and field[7] == 1){
            cout << xw << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[1] == 2 and field[4] == 2 and field[7] == 2){
            cout << ow << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[2] == 1 and field[5] == 1 and field[8] == 1){
            cout << xw << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[2] == 2 and field[5] == 2 and field[8] == 2){
            cout << ow << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[0] == 1 and field[4] == 1 and field[8] == 1){
            cout << xw << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[0] == 2 and field[4] == 2 and field[8] == 2){
            cout << ow << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[2] == 1 and field[4] == 1 and field[6] == 1){
            cout << xw << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (field[2] == 2 and field[4] == 2 and field[6] == 2){
            cout << ow << endl;
            cout << top << endl;
            cout << column << endl;
            cout << mid << endl;
            cout << column << endl;
            cout << bot << endl;
            break;
        }
        if (i == 9) {
            cout << "Tie" << endl;
        }
        cout << top << endl;
        cout << column << endl;
        cout << mid << endl;
        cout << column << endl;
        cout << bot << endl;

    }

}
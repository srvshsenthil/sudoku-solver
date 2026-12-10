#include <iostream>
using namespace std;

int board[9][9];

void read(){
    for(int row = 0; row < 9; row++){
        for(int col = 0; col < 9; col++){
            cin >> board[row][col];
        }
    }
}

void print(){
    for(int row = 0; row < 9; row++){
        if(row % 3 == 0 && row != 0) cout << "------+-------+------\n";
        for(int col = 0; col < 9; col++){
            if(col % 3 == 0 && col != 0) cout << "| ";
            if (board[row][col] == 0) cout << ". ";
            else cout << board[row][col] << " ";
        }
        cout << '\n';
    }
}

bool issafe(int row, int col, int value){
    for(int i = 0; i < 9; i++){
        if(board[row][i] == value) return false;
        if(board[i][col] == value) return false;
    }
    int startrow = (row / 3) * 3;
    int startcol = (col / 3) * 3;
    for(int i = startrow; i < startrow + 3; i++){
        for(int j = startcol; j < startcol + 3; j++){
            if(board[i][j] == value) return false;
        }
    }
    return true;
}

bool solvesudoku(){
    for(int row = 0; row < 9; row++){
        for(int col = 0; col < 9; col++){
            if(board[row][col] == 0){
                for(int value = 1; value <= 9; value++){
                    if(issafe(row, col, value)){
                        board[row][col] = value;
                        if (solvesudoku()) return true;
                        board[row][col] = 0;
                    }
                }
                return false;
            }
        }
    }
    return true;
}

int main() {
    cout << "Enter the Sudoku (use 0 for empty cells).\n";
    cout << "Enter 9 rows, with 9 numbers in each row:\n\n";
    read();
    cout << "\nOriginal Sudoku:\n";
    print();
    if(solvesudoku()){
        cout << "\nSolved Sudoku:\n";
        print();
    }else{
        cout << "\nThis Sudoku has no solution.\n";
    }
    return 0;
}
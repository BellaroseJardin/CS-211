#include <iostream>
#include "board.h"
using namespace std;

void initializeBoard(char** board, int size) {
    for (int i = 0; i < size; ++i)
        for (int j = 0; j < size; ++j)
            board[i][j] = ' ';
}

void printBoard(char** board, int size) {
    cout << "\n";
    for (int i = 0; i < size; ++i) {
        // Print row with cell contents
        for (int j = 0; j < size; ++j) {
            cout << " " << board[i][j] << " ";
            if (j < size - 1) cout << "|";
        }
        cout << "\n";

        // print horizontal separator makes it FANCY
        if (i < size - 1) {
            for (int k = 0; k < size; ++k) {
                cout << "---";
                if (k < size - 1) cout << "+";
            }
            cout << "\n";
        }
    }
    cout << "\n";
}

bool checkWin(char** board, int size, char player) {
    //check each row and column for a win
    for (int i = 0; i < size; ++i) {
        bool row = true, col = true;
        for (int j = 0; j < size; ++j) {
            if (board[i][j] != player) 
            row = false;
            if (board[j][i] != player) 
            col = false;
        }
        if (row || col) return true;
    }

    bool diag1 = true, diag2 = true;
    for (int i = 0; i < size; ++i) {
         // top left to bottom right diagonal
        if (board[i][i] != player) 
        diag1 = false;
        if (board[i][size - i - 1] != player)
        diag2 = false;
    }

    return diag1 || diag2;
}

bool isBoardFull(char** board, int size) {
    for (int i = 0; i < size; ++i)
        for (int j = 0; j < size; ++j)
            if (board[i][j] == ' ')
                return false;
    return true;
}
// Make a move on the board
bool makeMove(char** board, int size, int row, int col, char player) {
    if (row < 0 || row >= size || col < 0 || col >= size || board[row][col] != ' ') // check if move is valid
        return false;
    board[row][col] = player;
    return true;
}
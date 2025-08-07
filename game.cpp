#include "board.h"
#include "minimax.h"
#include "game.h"
#include <iostream>
using namespace std;

int SIZE;

void playGame(int size) {
    SIZE = size;
    char** board = new char*[SIZE]; //2D array for the board
    for (int i = 0; i < SIZE; ++i)
        board[i] = new char[SIZE];

    initializeBoard(board, SIZE); //initialize the board with empty spaces

    char human = 'X';
    char ai = 'O';
    char currentPlayer = human;
    bool gameWon = false;
//runs until someone wins or the board is full
    while (!gameWon && !isBoardFull(board, SIZE)) { 
        printBoard(board, SIZE);

        if (currentPlayer == human) {
            int row, col;
            cout << "Your turn (" << human << "). Enter row and column (0 to " << SIZE - 1 << "): ";
            cin >> row >> col;

            if (!makeMove(board, SIZE, row, col, human)) { // check if move is valid
                cout << "Invalid move. Try again.\n";
                continue;
            }
        } else {
            cout << "AI (" << ai << ") is thinking...\n";
            aiMove(board, size, ai, human);
        }

        if (checkWin(board, SIZE, currentPlayer)) {
            printBoard(board, SIZE);
            cout << currentPlayer << " wins!\n";
            gameWon = true;
        } else {
            currentPlayer = (currentPlayer == human) ? ai : human;
        }
    }

    if (!gameWon) {
        printBoard(board, SIZE);
        cout << "It's a draw!\n";
    }

    for (int i = 0; i < SIZE; ++i)
        delete[] board[i];
    delete[] board;
}
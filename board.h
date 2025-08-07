#ifndef BOARD_H
#define BOARD_H

void initializeBoard(char** board, int size);
void printBoard(char** board, int size);
bool checkWin(char** board, int size, char player);
bool isBoardFull(char** board, int size);
bool makeMove(char** board, int size, int row, int col, char player);

#endif

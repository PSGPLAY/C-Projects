#include <iostream>
using namespace std;

void initializeBoard(char board[3][3])
{
   char num = '1';
   for (int i = 0; i < 3; i++)
   {
      for (int j = 0; j < 3; j++)
      {
         board[i][j] = num++;
      }
   }
}

void Board(char board[3][3])
{
   for (int i = 0; i < 3; i++)
   {
      for (int j = 0; j < 3; j++)
      {
         cout << " " << board[i][j] << " ";
         if (j < 2)
            cout << "|";
      }
      cout << endl;
      if (i < 2)
         cout << "---|---|---\n";
   }
}

void takeTurn(char board[3][3], char player)
{
   int choice;
   cout << "Player " << player << " ,enter your move(1-9): ";
   cin >> choice;

   int i = (choice - 1) / 3; // Convert choice to row index
   int j = (choice - 1) % 3; // Convert choice to column index

   if (board[i][j] != 'O' && board[i][j] != 'X')
   {
      board[i][j] = player;
   }
   else
   {
      cout << "Board isn't empty. Chose again: ";
      takeTurn(board, player);
   }
}

bool checkWin(char board[3][3], char player) {
   // Check rows and columns
   for (int i = 0; i < 3; i++) {
       if (board[i][0] == player && board[i][1] == player && board[i][2] == player) return true; // Row
       if (board[0][i] == player && board[1][i] == player && board[2][i] == player) return true; // Column
   }
   // Check diagonals
   if (board[0][0] == player && board[1][1] == player && board[2][2] == player) return true;
   if (board[0][2] == player && board[1][1] == player && board[2][0] == player) return true;

   return false;
}

int main()
{

   char board[3][3];
   char player;
   initializeBoard(board);

   for (int turn = 0; turn < 9; turn++) { // Max 9 moves
      Board(board);
      char player = (turn % 2 == 0) ? 'O' : 'X'; // Alternate turns
      takeTurn(board, player);

      if (checkWin(board, player)) { // Check if the current player won
          Board(board);
          cout << "\nPlayer " << player << " wins!\n";
          return 0;
      }
  }

   Board(board);
   cout << "Game Over!!";

   return 0;
}
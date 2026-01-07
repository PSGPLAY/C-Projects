#include<iostream>
using namespace std;

void displayBoard(char board[]){
   cout<<" "<<board[0]<<" | "<<board[1]<<" | "<<board[2];
   cout << "\n---|---|---\n";
   cout<<" "<<board[3]<<" | "<<board[4]<<" | "<<board[5];
   cout << "\n---|---|---\n";
   cout<<" "<<board[6]<<" | "<<board[7]<<" | "<<board[8];
}

int player_O_Turn(){
   int position;
   cout<<"Enter your position: "; cin>> position;
   return position - 1;
}

bool isvalidMove(char board[], int position){

   if(position < 0 || position > 9 || board[position] == "X" || board[position] == "O")
      return false;
   
   return true;
}

int main(){
   bool playeronechance = true, playertwochance = false;
   char playerO = "X";
   char playerT = "O";
   char board[9] = {'1','2','3','4','5','6','7','8','9'};
   int position = player_O_Turn();

   displayBoard(board);
   if(!isvalidMove(board, position)){
      cout<<"Invalid Position!!";
      continue;
   }


   return 0;
}
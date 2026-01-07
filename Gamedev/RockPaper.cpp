#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

// Rock, Paper, Scissors

void Game(int playerChooice, int computerChoice, int &score)
{

   switch (playerChooice)
   {
   case 1:
      if (computerChoice == 1)
      {
         cout << "You picked Rock and computer also picked Rock";
         cout << "\nThe game is Tie";
      }
      else if (computerChoice == 2)
      {
         cout << "You picked Rock and computer picked Paper";
         cout << "\nComputer wins";
      }
      else if (computerChoice == 3)
      {
         cout << "You picked Rock and computer picked Scissor";
         cout << "\nYou win";
         score++;
      }
      break;

   case 2:
      if (computerChoice == 1)
      {
         cout << "You picked Paper and computer picked Rock";
         cout << "\nYou win";
         score++;
      }
      if (computerChoice == 2)
      {
         cout << "You picked Paper and computer also picked Paper";
         cout << "\nDraw";
      }
      if (computerChoice == 3)
      {
         cout << "You picked Paper and computer picked Scissor";
         cout << "\nYou lose";
      }
      break;

   case 3:
      if (computerChoice == 1)
      {
         cout << "You picked Scissor and computer picked Rock";
         cout << "\nYou loose";
      }
      if (computerChoice == 2)
      {
         cout << "You picked Scissor and computer picked Paper";
         cout << "\nYou win";
         score++;
      }
      if (computerChoice == 3)
      {
         cout << "You picked Scissor and computer also picked Scissor";
         cout << "\nDraw";
      }
      break;

   default:
      cout << "\nPlease enter valid choice which is from 1-3";
      break;
   }
}

int main()
{

   int score = 0;
   srand(time(0));
   cout << "**********Rock, Paper, Scissors**********";
   int playerChooice;
   char playAgain;
   
   do
   {
      int computerChoice = (rand() % 3) + 1;

      cout << "\n1)1\tRock\n2)2\tPaper\n3)3\tScissor\n";
      cout << "\nEnter your choice: ";
      cin >> playerChooice;
      Game(playerChooice, computerChoice, score);
      cout << "\n\nWant to play again(y/n)?";
      cin >> playAgain;
   } while (playAgain == 'y' || playAgain == 'Y');

   cout << "\n\nThans for playing :)" << "\nYou score " << score;

   return 0;
}
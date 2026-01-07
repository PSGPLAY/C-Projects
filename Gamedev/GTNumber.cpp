#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

void Game(int difficulty){
   srand(time(0));
   int compNumber, maxLevel, turns, played = 0;
   int score = 0, guess;

   switch (difficulty)
   {
   case 1:
      turns = 1000;
      maxLevel = 10;
      cout << "You choose Easy\n";
      break;
   case 2:
      maxLevel = 50;
      turns = 10;
      cout << "You choose Medium | (10 turns)\n";
      break;
   case 3:
      maxLevel = 100;
      turns = 5;
      cout << "You choose Hard | (5 turns)\n";
      break;
   default:
      cout << "Enter the valid difficulty (1-3)\n";
      break;
   }

   compNumber = (rand() % maxLevel) + 1;

   do
   {
      cout << "Enter your guess: ";
      cin >> guess;

      if (guess < compNumber)
      {
         cout << "You guess too low\nIncorrect\n\n";
      }
      else if (guess > compNumber)
      {
         cout << "You guess too high\nIncorrect\n\n";
      }
      played++;
      score++;

      if (played == turns - 1 && guess != compNumber)
      {
         cout << "This is your last change to guess\n";
      }
   } while (guess != compNumber && turns > played);

   if (guess == compNumber)
   {
      cout << "\nCorrect the number was: " << compNumber;
      cout << "\nYou took " << score << " turns\n";
   }
   else
   {
      cout << "You ran out the lifes!!\nThe number was: "<<compNumber;
   }

}

int main()
{
   
   char playagain;
   int difficulty;
   cout << "**********Guess The Number**********\n";

   do{
      cout<<"Enter the difficulty\n1) Easy (1-10)\n2) Medium (1-50)\n3) Hard (1-100)\nYou choose: "; cin>>difficulty;

      Game(difficulty);

      cout<<"\n\nYou want to continue(y/n)? "; cin>>playagain;
   }while (playagain == 'y' || playagain == 'Y');

   cout<<"\nThanks for playing :)";

   return 0;

}
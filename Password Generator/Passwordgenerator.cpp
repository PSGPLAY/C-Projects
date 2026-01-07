#include<iostream>
#include <cstdlib>
#include<ctime>
#include<fstream>


using namespace std;

string password(int length){
   string characters = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
   string pass = "";

   for(int i = 0; i<length;i++){
      pass += characters[rand() % characters.size()];
   }

   return pass;
}

int main(){
   
   srand(time(0));
   int length;
   string name;
   bool choice = true;
   
   ofstream storage("passwords.txt", ios::app);

   if(!storage.is_open()){
      cout<<"Error opening the file :(\n";
      return 1;
   }
   while (choice)
   {
      cout<<"****************";
      cout<<"\nEnter the length of the password: ";cin>>length;
      cout<<"Enter the name for the passowrd to store it: "; cin>>name;

      string generatedPassword = password(length);

      cout<<"Password is: "<<generatedPassword<<endl;

      storage<<name<<endl<<generatedPassword<<"\n\n";
      
      cout<<"\nEnter 1 to type again and 0 to stop the program: "; cin>>choice;
   }
   storage.close();
   return 0;
}

#include<iostream>
#include<stack>

using namespace std;

int main(){
   stack<string> info;
   string text;
   string choice;
   cout<<"******Use of Stacks******";

   for (int i = 0; i < 3; i++)
   {
      cout<<"\nEnter a text: "; cin>>text;
      info.push(text);
   }

   cout<<"**************\n";
   stack<string> temp = info;

   while (!temp.empty())
   {
      cout << temp.top()<<endl;
      temp.pop();
   }

   cout<<"Press z to undo the last text you entered: "; cin>>choice;

   if(choice == "z" || choice == "Z" && !info.empty()){
      info.pop();
   }
   else{
      cout<<"The stack is empty";
   }

   temp = info;

   while (!temp.empty())
   {
      cout << temp.top()<<endl;
      temp.pop();
   }


   return 0;


}
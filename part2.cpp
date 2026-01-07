#include<iostream>
using namespace std;

int main(){

   int bodyCount[4] = {10,20,30,40};

   cout<<"Using For loop"<<endl;
   for (int i = 0; i < 4; i++)
   {
      cout<<"Body Count is: "<<bodyCount[i]<<endl;
   }
   
   cout<<"Using While loop"<<endl;
   int i = 0;
   while (i < 4)
   {
      cout<<"Body Count is: "<<bodyCount[i]<<endl;
      i++;
   }
   
   cout<<"Using Do-While loop"<<endl;
   int j = 0;
   do
   {
      cout<<"Body Count is: "<<bodyCount[j]<<endl;
      j++;
      
   } while (j<4);
   

   return 0;
}
#include<iostream>
using namespace std;

int main(){

   int a;
   int nums[] = {1,2,3,4,5};

   
   cout<<"Enter the number of element you want to add in an array: "; cin>>a;

   int* ptr = nums+(a-1);

   for (int i = 0; i < a; i++){
      cout<< *ptr<<" ";
      ptr--;
   }

   return 0;
}
#include<iostream>
using namespace std;

int main(){

   int n, m;

   cout<<"Enter the number of array you want: "; cin>>n;

   int* arr = new int[n];

   //gets the inputs from the user and store it in the array called arr
   for(int i = 0; i< n; i++){
      cout<<"Enter the element: "; cin>>arr[i];
   }

   cout<<"\nEnter the number of array you want to print: "; cin>> m;

   if(n>=m){
      
      int* ptr = arr+(n-1);
   
      for(int i = 0; i < m; i++){
         cout<< *ptr<<" ";\
         ptr -= 2;
      }
   }
   else
      cout<<"\nCannot print more elements than available!";

      delete[] arr;

   return 0;
}
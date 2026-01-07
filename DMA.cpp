#include<iostream>

using namespace std;

int main(){

   // int* a = new int(10);
   // cout<<*a;
   // delete a;
   // cout<<"abc";
   // cout<<*a;

   // int* arr = new int[5];

   // for(int i = 0; i< 5; i++){
   //    arr[i] = i+1;
   // }

   // for (int i = 0; i < 5; i++)
   // {
   //    cout<<arr[i] <<" ";
   // }
   
   // delete[] arr;

   int num;

   cout<<"Enter the number of items you want to store: "; cin>> num;

   int* a = new int[num];

   for(int i = 0; i < num; i++){
      cout<<"Enter num: ";
      cin>> a[i];
   }
   for(int i = 0; i< num; i++){
      cout<<a[i];
   }

   delete[] a;

   return 0;
}
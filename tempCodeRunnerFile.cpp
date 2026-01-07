#include<iostream>

using namespace std;

int doubleValue(int* a){
   return (*a * *a);
}

int main(){
   int a;
   cout<<"Enter the value to double: "; cin>> a;
   cout<<doubleValue(&a);
   return 0;
}
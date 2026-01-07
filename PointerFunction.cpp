#include<iostream>
#include<cmath>

using namespace std;

void halfValue(int* a){
   *a = ceil(*a / 2.0);
}

int main(){
   int a;
   cout<<"Enter the value to half: "; cin>> a;
   halfValue(&a);
   
   cout<<a;
   return 0;
}
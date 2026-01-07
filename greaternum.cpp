#include<iostream>
using namespace std;

int greaterNumber(int* a, int* b){
   return ((*a>*b)? *a: *b);
}

int main(){
   int a,b;
   cout<<"Enter a: "; cin>>a;
   cout<<"Enter b: "; cin>>b;

   cout<<"\nUsing normal: ";
   cout<<((a>b)? a:b);
   cout<<"\nUsing pointer: ";
   cout<<greaterNumber(&a,&b);
   return 0;
}
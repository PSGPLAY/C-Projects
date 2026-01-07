#include<iostream>
using namespace std;
void swapNumber(int* a, int* b){
   int temp = *a;
   *a = *b;
   *b = temp;
}
int main(){
   int a, b;
   cout<<"Enter a: "; cin>>a;
   cout<<"Enter b: "; cin>>b;
   cout<<"\nBefore swap: \na = "<<a<<" b = "<<b;
   swapNumber(&a,&b);
   cout<<"\nAfter swap: \na = "<<a<<" b = "<<b;
   return 0;

}
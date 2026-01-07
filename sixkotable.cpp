#include<iostream>
using namespace std;

int main(){
   int a,b;
   cout<<"Enter the number to see it's table and how long"<<endl;
   cin>>a>>b;

   cout<<"*******Table of "<<a<<"*******"<<endl;

   for (int i = 1; i <= b; i++)
   {
      cout<< a <<" * "<<i <<" = "<<a*i<<endl;
   }
   return 0;
}
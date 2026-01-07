#include<iostream>
using namespace std;

double INRtoDLR(double a){
   return (0.012 * a);
}

int main(){

   cout<<"**********Currency Convertor**********"<<endl;

   double curr;
   cout<<"Enter your currency to convert: "; cin>>curr;

   cout<<INRtoDLR(curr);

   return 0;
}
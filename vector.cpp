#include<iostream>
#include<vector>
using namespace std;

int main(){

   vector<int> id;
   vector<string> name;
   id.push_back(10);
   id.push_back(100);
   id.push_back(1000);

   cout<<"Before Removing the vectors: ";
   for (auto i = 0; i < id.size(); i++)
   {
      cout<<id[i]<<" ";
   }
   cout<<endl;
   
   id.pop_back();
   cout<<"After removing from the vector: ";
   for (auto i = 0; i < id.size(); i++)
   {
      cout<<id[i]<<" ";
   }
   

   return 0;
}
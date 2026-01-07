#include<iostream>
using namespace std;

struct Node
{
   int data;
   Node* next;
};

int main(){
   int n;
   cout<<"Enter the length of the array: ";cin>>n;

   int* num = new int[n];
   int* m = new int[n];
   for(int i = 0; i<n; i++){
      cout<<"Enter the number: "; cin>>num[i];
   }
   
   // Node* head = new Node();
   // Node* second = new Node();
   // Node* third = new Node();
   for(int i = 0; i<n; i++){
      Node* m[i] = new Node();
      m[i]->data = num[i];
      m[i]->next = num[i+1];
   }




   // head->data = num[0];
   // head->next = second;

   // second->data = num[1];
   // second->next = third;

   // third->data = num[2];
   // third->next = NULL;


   // Node* temp = third;
   // cout<<third->data<<"->"<<second->data<<"->"<<head->data;
   for(int i = 5; i>=n; i--){
      cout<<m[i]<<"->";
   }
   cout<<"\n";

   delete[] num;
   delete[] m;

   return 0;
}
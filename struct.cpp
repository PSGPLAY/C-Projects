#include<iostream>
using namespace std;

// typedef struct Students
// {
//    int studentId;
//    string studentName;
// }st;

union employee
{
   int id;
   int age;
};


int main(){

   // st Prajwal;

   // Prajwal.studentId = 1;
   // Prajwal.studentName = "Prajwal";

   // cout<<Prajwal.studentName<<endl;

   union employee m1;
   m1.id=1;
   cout<<m1.id;
   return 0;
}
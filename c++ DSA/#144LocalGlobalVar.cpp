#include<iostream>

using namespace std;

int x = 2;// global variable can accessible in all over the program.

 void fun(){
     int x = 60;
     cout << x << endl;
     ::x = 40;
     cout << ::x << endl;
 }

 int main (){

     ::x = 20; // global x
     int x = 22; // local to main () function.
     cout << x << endl;
     cout << ::x << endl; // to access global x we use scope resolution operator (::)
     { // scope
         int x = 650;
         cout << x << endl; // local to this block
         cout << ::x << endl; // global x
     }
     fun();

     return 0;
 }
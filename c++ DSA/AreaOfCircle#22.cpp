#include<iostream>

using namespace std;

float AreaOf_Circle(float Radius){

      float pi = 3.14 * (Radius * Radius);;

      return pi;
  }

int main (){

  float Radius;
    cout << "enter value of Radius ";
    cin >> Radius;
    float Result = AreaOf_Circle(Radius);
    cout << "Area of Circle is:" << Result << endl;
}
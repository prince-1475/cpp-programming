#include <iostream>

using namespace std;

int main()
{
    int number;
    cout << " Enter a Number for Check Number is Odd or Even:";
    cin >> number;
  

if((number&1) == 0)
    cout << number << " is a Even Number" << endl;
    else  cout << number << " is a Odd Number" << endl;
}

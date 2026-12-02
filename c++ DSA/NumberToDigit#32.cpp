// PRINT DIGIT USING NUMBER

#include<iostream>

using namespace std;

void CreateNumberUsingDigits(int NumberOfDigits)
{
    while (NumberOfDigits > 0)
    {
      int digit = NumberOfDigits % 10;
      NumberOfDigits = NumberOfDigits / 10;

        cout << digit << endl;
    }
    
}

 int main () {
     int numberOfDigits;
     cout << "Enter a Number: ";
     cin >> numberOfDigits;
     CreateNumberUsingDigits(numberOfDigits);
    
 }
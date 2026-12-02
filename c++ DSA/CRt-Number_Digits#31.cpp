// CREATE NUMBER USING DIGITS

#include<iostream>

using namespace std;

int CreateNumberUsingDigits(int NumberOfDigits){
    int num = 0;
    for (int  i = 0; i < NumberOfDigits; i++)
    {
        cout << "Enter Digit: " << endl;
        int digit;
        cin >> digit;
        num = num * 10 + digit;
        cout << "Current Number Is: " << num << endl;
    }
    return num;
}

 int main () {
     int numberOfDigits;
     cin >> numberOfDigits;
     int num = CreateNumberUsingDigits(numberOfDigits);
     cout << "Final Number Created by Digits: " << num << endl;
 }
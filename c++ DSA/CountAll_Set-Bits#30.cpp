// DECIMAL TO BINARY AND BINARY TO DECIMAL
// COUNT ALL SET BITS IN LEET CODE AVAILIBLE 
#include<iostream>
#include<cmath>

using namespace std;

int DecToBinaryBy_Bitwise_method(int n){
  // here some mistake in this function
    int binaryno = 1;
    int i = 0;
    while (n>0)
    {
        int bit = ( n & 1);
        binaryno = bit * pow(10, i++) + binaryno;
        n = n >> 1;
    }
    return binaryno;
}

int DecimalToBinary(int n){
    // Division Method
   int count = 0;
    while (n > 0)
    {
        int bit = n % 2;
        cout << bit << endl;
        if(bit == 1)
            count++;
        n = n / 2;
    }
    cout << count << endl;
    return count;
}


int BinaryToDecimal(int n ) {

    int Decimal = 0;
    int i = 0;
    while (n)
    {
        int bit = n % 10;
        Decimal = Decimal + bit * pow(2, i++);
        n /= 10;
    }

    return Decimal;
}

int main () {
     int n;
     cout << "enter number:";
     cin >> n;
    // int binary = DecimalToBinary(n);
    // int binary = DecToBinaryBy_Bitwise_method(n);
    // cout << binary << endl;

       int Decimal = BinaryToDecimal(n);
       cout << Decimal << endl;


}
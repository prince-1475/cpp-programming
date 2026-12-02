# include<iostream>
 
using namespace std;

int main () {
// Because variable a and variable b both are integer data type and when we divide int/int then it returns int data type and when we divide int/float or float/int it returns float data type.

// Aur yaha par Sir ne a aur b dono int data type liye the aur usko float mein store karne par compiler ne int mein hi value return ki aisa isliye hua kyu kii int / int krne se int hi return hota hai agar waha par variable a and variable b dono mein se koi ek float data type hota aur usko float mein store krne par floating value hi return hoti.

// Aur agar variable a and variable b dono mein se kisi ek ko float data type mein convert krne ke baad bhi apke Output mein int mein value aa rahi hai to it means ki apne return data type int mein rakha hoga.

// For E.g :- 
// float a = 3.12;

// int b = 3;

// int c = a / b;

// cout << c << endl;

//Yaha pe dono mein se ek variable float mein hai magar iska output int mein return kr raha hai compiler aisa isliye kyu ki humne return data type int mein hi rakha hai (int c) float mein output ke liye return data type bhi float mein hona jroori hai.

//For E.g. :- float = 3.12;

// int b = 3;

// float c = a / b;

// cout << c << endl;

// //Aap in four examples ko jrur try krna doubt clear ho jayega..

// // 1) 
// int a = 10;

// int b = 3;

// float c = a / b;

// cout << c << endl;

// // 2)
//  float a = 10.0;

// float b = 3.0;

// int c = a / b;

// cout << c << endl;

// // 3)
//  int a = 10;

// float b = 3.0;

// int c = a / b;

// cout << c << endl;

// // 4) 
// float a = 10.0;

// int b = 3;

// float c = a / b;

// cout << c << endl;

//  IMPLICIT TYPE CASTING



// INT TO FLOAT
  int num1=10;
  float num2 = 5.6;
  float result = num1 + num2;
  cout << result << endl;


 //CHAR TO INT 
 
  char ch = 'A';
  char a = ch + 1;

  cout << " char  to int " << a << endl;
  cout << endl;


// INT TO CHAR

  int a1 = 97;
  char ch1 = a1;

  cout << " int to char " << ch1 << endl;
  cout << endl;

// EXPLICIT TYPE CASTING
  int num3 = 10;
  float num4 = 7.8;
  float result2 = num1 + (int)num4;
  cout << result2 << endl;

// DOUBLE TO INT

  double pi = 3.14159265;
  int intpi = (int)pi; // EXPLICIT TYPE CONVERSION FROM DOUBLE TO INT
  cout << intpi << endl;

   
  
  // FLOAT TO CHAR
  float floatingnumber = 890.89;
  char charvalue = (char)floatingnumber; // EXPLICIT TYPE CONVERSION FROM FLOAT TO CHAR
  cout << " char value  " << charvalue << endl;

  // INT TO FLOAT
  int a3 = 21;
  int b3 = 4.8;
  float c3 = a3 / ((float)b3);
  cout << "int to float  " << c3 << endl;
}
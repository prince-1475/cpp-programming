#include <iostream>

using namespace std;

// class abc
// {
//   // mutable int x;
//   int x;
//   int *y;
//   int z;

// public:
//   // abc()
//   // {
//   //   x = 0;
//   //   y = new int(0);
//   // }

//   // abc(int _x, int _y , int _z =3) // default argument for z
//   // {
//   //   x = _x;
//   //   y = new int(_y);
//   //   z = _z;
//   // }

//    // intializer list
//    abc(int _x,int _y,int _z = 3): x(_x),y(new int(_y)), z(_z){}

//   int getX() const
//   {
//     //  x = 60; // if x is mutable then we can change its value in const function
//     return x;
//   }
//   void setX(int _val)
//   {
//     x = _val;
//   }

//   int getY() const
//   {
//     return *y;
//   }
//   int getZ() const
//   {
//     return z;
//   }
//   void setY(int _val)
//   {
//     *y = _val;
//   }
//   void setZ(int _val)
//   {
//     z = _val;
//   }
// };
// void  printABC(const abc &a)
// {
//   cout << a.getX();
//   cout << " " << a.getY() <<" " << a.getZ() <<endl;

// }
// int main()
// {
//   abc a(1, 2);
//   printABC(a);

//   // abc a;
//   // cout << a.getX() << endl;
//   // cout << a.getY() << endl;
//   return 0;
// }

// int main2()
// {

//   const int x = 5; // x is a constant
//   // initalization can be done
//   // but we cant re-assign a value
//   //  x = 6;
//   // cout << x << endl;

//   // 2. const with pointers

//   const int *a = new int(2); // CONST data , NON CONST pointer
//                              // same   int const *a = new int(2); // CONST data , NON CONST pointer
//   //*a = 2; cant change the value of pointed data memory location
//   //  cout << *a << endl;
//   int b = 5;
//   a = &b; // pointer itself  can be reassigned.
//   cout << *a << endl;

//   //  3. CONSTANT pointer , but NON-CONSTANT data.
//   int *const a2 = new int(2);
//   *a2 = 20;
//   cout << *a2 << endl;
//   // a2 = &b; // error : pointer itself cant be reassigned.

//   // CONST pointer and CONST data
//   const int *const a3 = new int(2);
//   // *a3 = 20; // error : cant change the value of pointed data memory location
//   // a3 = &b; // error : pointer itself cant be reassigned.

//   return 0;
// }

// #define PI 3.14159465

// #define MAXX(x,y)(x>y ? x:y)

// float circleArea(float r)
// {
//   return PI * r * r;
// }
// float circlePerimeter(float r)
// {
//   return 2 * PI * r;
// }
//  void fun (){
//    int x = 6;
//    int y = 15;
//   //  int c = x > y ? x : y;
//    int c = MAXX(x, y);
//    cout << c << endl;
//  }
//  void fun2 (){
//    int a = 100;
//    int b = 95;
//   //  int c = a > b ? a : b;
//    int c = MAXX(a, b);
//    cout << c << endl;
//  }

// int main()
// {
//   fun();
//   fun2();
//   cout << circleArea(65.44) << endl;
//   cout << circlePerimeter(65.44) << endl;
//   return 0;
// }
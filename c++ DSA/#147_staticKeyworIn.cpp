#include <iostream>

using namespace std;

class abc
{
public:
   static  int x, y;
   // int z, w;

    //  abc(int _z, int _w): z(_z), w(_w){} // constructor to initialize non static data members   

   void print()
   { // this -> particular object data pointed.
       cout << x << " " << y << endl;
       // cout << this->x << " " << this->y << endl; // same
   }
    // static void printStatic() 
    // {  // this -> particular object data pointed.
    //   printf(" i am in static function %s\n", __FUNCTION__);
    //     // cout << z << " " << w << endl; // error : cant access non static data members in static function 
    // no this pointer accessible in static function because static function is not associated with any object. 
    //}
};

int abc::x;
int abc::y;

int main()
{
    abc obj1 ;
    obj1.x = 1;
    obj1.y = 2;

    abc obj2;
    obj2.x = 3;
    obj2.y = 4;

    obj1.print();
    obj2.print();

    // abc obj3;
    // abc::printStatic();
    // abc obj4;
    // abc::printStatic();
    // abc::printStatic();

    return 0;
}
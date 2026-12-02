#include <iostream>
using namespace std;

class abc
{
public:
    int x;
    int *y;

    abc(int _x, int _y) : x(_x), y(new int(_y)) {} // constructor to initialize data members

    // / default copy dumb copy constructior: it does SAHLLOW copy
    // abc(const abc &obj)
    //{
    //    x = obj.x; // copy value of x
    //    y = obj.y; // copy pointer value (address) of y, not the content of y, both obj1 and obj2 will point to the same memory location of y,
    // }

    // OUR SMART DEEP COPY
    abc(const abc &obj)
    {
        x = obj.x;
        y = new int(*obj.y); // deep copy of the value pointed to by obj.y
    }
    void print() const
    {
        printf("x: %d\nPTR y: %p\nContent of y: %d\n", x, y, *y);
    }
};

int main()
{
    // abc obj1(1, 2);
    // abc obj2 = obj1; // shallow copy
    //                  // by default copy constructor is called which does shallow copy   obj1.print();
    // obj2.print();
    // *obj2.y = 20;
    // cout << "After modifying obj2.y:" << endl;
    // cout << " printing obj2: "<< endl;
    // obj2.print();
    // cout << " printing obj1: "<< endl;
    // obj1.print();

    abc *a = new abc(1, 2);
    abc b = *a;
    delete a;
    b.print(); // this will cause undefined behavior if we had used the default copy constructor (shallow copy) because b.y would point to the same memory location as a.y which has been deleted, but with our deep copy constructor, b.y points to a different memory location, so it will print the correct value of y without any issues.

    return 0;
}
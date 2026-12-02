#include <iostream>

using namespace std;

class Base
{
public:
    //    virtual Base() base Class counstruictor build here but when you declare virtual keyword in constructor it will not work because constructor is not inherited and virtual keyword is used for function overriding and dynamic binding but constructor is not a member function and it is not inherited so it cannot be virtual
    // base Class counstruictor build here but when you declare  virtual than calls cant find which constructor to call 
    Base()
    {
        cout << "Base ctor\n";
    }
    // virtual   ~Base(){
 virtual  ~Base()
    {
        cout << "Base dtor\n";
    }
};

class Derived : public Base
{
public:
     Derived()
    {
        cout << "Derived ctor\n";
    }
    ~Derived()
    {
        cout << " Derived dtor\n";
    }
};

int main()
{
    Base *b = new Derived();
    delete b;
    return 0;
}
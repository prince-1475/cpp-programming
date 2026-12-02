#include <iostream>
using namespace std;
#if !defined(BIRD_H)
#define BIRD_H
// this class is interface class
class Bird
{
public:
    virtual void eat() = 0; // pure virtual function
    virtual void fly() = 0; // pure virtual function
                            // classes that inherit that class
                            // has to implement the pure virtual function
};

class sparrow : public Bird
{
    // public:
    void eat()
    {
        cout << "Sparrow is eating\n";
    }
    void fly()
    {
        cout << "Sparrow is flying\n";
    }
};

class eagle : public Bird
{
    // public:
    void eat()
    {
        cout << "Eagle is eating\n";
    }
    void fly()
    {
        cout << "Eagle is flying\n";
    }
};
class pigeon : public Bird
{
    // public:
    void eat()
    {
        cout << "Pigeon is eating faster\n";
    }
    void fly()
    {
        cout << "Pigeon is flying faster\n";
    }
};

#endif // BIRD_H
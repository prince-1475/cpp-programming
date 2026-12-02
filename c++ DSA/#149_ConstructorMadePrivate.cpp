#include <iostream>
using namespace std;

class Box
{
    int width;
   Box(int _width) : width(_width) {} // error: constructor implicitly made private
public:
   // Box(int _width) : width(_width) {}
    int getWidth()
    {
        return width;
    }
    void setWidth(int w)
    {
        width = w;
    }
    friend class BoxFactory; // Declare BoxFactory as a friend class
};
class BoxFactory{
    int count;
    public:
    Box getABox(int _w){
        ++count;
        return Box(_w); // BoxFactory can access the private constructor of Box
    }
};
int main()
{
    //  Box b(5);
    //  cout << b.getWidth() << endl;
  BoxFactory factory;
    Box b = factory.getABox(5); // Create a Box using the BoxFactory
    cout << b.getWidth() << endl; // Output the width of the Box
    
    return 0;
}
#include <iostream>

using namespace std;
// ------Compile Time PolyMorphisam
class Add
{
public:
    // x, y, two int additions
    int sum(int x, int y)
    {
        return x + y;
    }

    // x,y,z three add
    int sum(int x, int y, int z)
    {
        return x + y + z;
    }

    // double add

    double sum(double x, double y)
    {
        return x + y;
    }
};

class Complex
{
public:
    int real;
    int imag;

    Complex()
    {
        real = imag = -1;
    }

    Complex(int r, int i) : real(r), imag(i) {};

    // syntax
    //  Ret_type operator <op> (args){

    //     //dioe
    //     return<>
    //  }

    Complex operator+(const Complex &B)
    {
        // this -> A instance
        Complex temp;
        temp.real = this->real + B.real;
        temp.imag = this->imag + B.imag;

        return temp;
    }

    bool operator==(const Complex &B)
    {
        // this -> A instance

        return (this->real == B.real) && (this->imag == B.imag);
    }

    void print()
    {
        printf("[%d + i%d]\n", this->real, this->imag);
    }
};
// ------Compile Time PolyMorphisam

// ------Run Time PolyMorphisam

class Shape
{
public:
  virtual void  draw()
    {
        cout << "Genric Drawing..." << endl;
    }
};

class Circle : public Shape
{
public:
    void draw() override
    {
        cout << "Circle Drawing..." << endl;
    }
};
class Reactangle : public Shape
{
public:
    void draw() override
    {
        cout << "Reactangle Drawing..." << endl;
    }
};

 void ShapeDrawing(Shape *s)
{
    s->draw();
}

// ------Run Time PolyMorphisam

int main()
{
    // ------Compile Time PolyMorphisam
    // int x = 6, y = 5, z = 6;
    // Add a;
    // cout << a.sum(x, y, z) << endl;
    // double d = 8, v = 5.5;
    // cout << a.sum(d, v) << endl;
    // function overloading
    //     Complex A(5, 5);
    //     A.print();
    //     Complex B(5, 5);
    //     B.print();
    // //   operator overloading
    //     bool a = A == B;
    //     cout << a << endl;
    // operator overloading same do with - operator just change - sign in function
    //  Complex C = A+B;
    //  C.print();
    // ------Compile Time PolyMorphisam

    // ------Run Time PolyMorphisam achived by virtual keyword

    // Circle c;
    // Shape *s = &c; // Upcasting
    // Reactangle r;
    // ShapeDrawing(&r);
    Shape *s = new Shape();
    s->draw();

    // Upcasting
    Shape *s3 = new Circle();
    s3->draw();

    Circle *c = new Circle();
    c->draw();
    // //Down castting 
    Shape *s2 = new Shape();
    Circle *c2 = (Circle*)s2;
    c2->draw();

    // ------Run Time PolyMorphisam

    return 0;
}
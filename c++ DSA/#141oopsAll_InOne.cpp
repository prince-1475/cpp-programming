#include <iostream>
#include <string>

using namespace std;
//     <<    ENCAPSULATION    <<   CTOR ;
class Student

{
public:
    // Attribute
    int id;
    int age;
    string name;
    int nos;

private:
    float *gpa;
    string gf;

public:
    //   set gpa
    void setGpa(float a)
    {
        *this->gpa = a;
    }

    float getGpa() const
    {
        return *this->gpa;
    }
    float getAge() const
    {
        return this->age;
    }

    // ctor: Default ctor
    // Student(){
    //     cout << this->name <<" Student Default ctor called" << endl;
    // }

    // ctor: Parameterised ctor
    Student(int id, int age, string name, int nos, float gpa, string gf)
    {
        cout << " Student Parameterised ctor called" << endl;
        this->id = id;
        this->age = age;
        this->name = name;
        this->nos = nos;
        this->gpa = new float(gpa);
        this->gf = gf;
    }

    // ctor: Copy ctor
    Student(const Student &srcobj) // scrobj == A
    {
        cout << " Student Parameterised copy ctor called" << endl;
        this->id = srcobj.id;
        this->age = srcobj.age;
        this->name = srcobj.name;
        this->nos = srcobj.nos;
    }
    // Behaviour/ Method/ Functions
    void Study()
    {
        cout << this->name << " studying" << endl;
    }

    void Sleeping()
    {
        cout << this->name << " Sleeping" << endl;
    }
    void Bunking()
    {
        cout << this->name << " bunking" << endl;
    }
    //    Default dtor
    ~Student()
    {
        delete this->gpa;
        cout << this->name << " Student Default dtor called" << endl;
    }

private:
    void gfChatting()
    {
        cout << this->name << " chatting with gf" << endl;
    }
};

//     <<    ENCAPSULATION    <<   CTOR ;

//     INHERITANCE  START HERE   //

class Vehicle
{
protected:
    string name;
    string model;
    int noOfTyers;

    string getName()
    {
        return this->name;
    }

    Vehicle(string _name, string _model, int _noOfTyers)
    {
        cout << " I am Inside Vehicle ctor" << endl;
        this->name = _name;
        this->model = _model;
        this->noOfTyers = _noOfTyers;
    }

public:
    void start_engine()
    {
        cout << "Engine is Starting " << name << model << endl;
    }
    void stop_engine()
    {
        cout << "Engine is stopping " << name << model << endl;
    }
    ~Vehicle(){
        cout << " I am Inside  Vehicle dtor" << endl;
    }
};

class Car : public Vehicle
{
protected:
    int noOfDoors;
    string transmissionType;

public:
    Car(string _name, string _model, int _noOfTyers, int _noOfDoors, string _transmissionType) : Vehicle(_name, _model, _noOfTyers)
    {
        cout << " I am Inside Car ctor" << endl;

        this->noOfDoors = _noOfDoors;
        this->transmissionType = _transmissionType;
    }

    void startAC()
    {
        cout << "AC has started of " << name << endl;
    }
     ~Car(){
        cout << " I am Inside  Car dtor" << endl;
    }
};

class MotorCycle : public Vehicle
{
protected:
    string handelBarStyle;
    string suspensionType;

public:
    MotorCycle(string _name, string _model, int _noOfTyers, string _handelBarStyle, string _suspensionType) : Vehicle(_name, _model, _noOfTyers)
    {
        cout << " MotorCycle ctor called" << endl;
        this->handelBarStyle = _handelBarStyle;
        this->suspensionType = _suspensionType;
    }

    void weheelie()
    {
        cout << " wheelie mode on" << name << endl;
    }
     ~MotorCycle(){
        cout << " I am Inside  MotorCycle dtor" << endl;
    }
};

//     INHERITANCE  END  HERE   //

int main()
{
    // ctor start here//
    //   Student A;
    //   A.id = 1;
    //   A.age = 18;
    //   A.name = "ranu";
    //   A.nos = 6;
    //   A.Study();

    //  Student A(1, 15, "ranu", 6); /// Stack
    //  Student B(2, 16, "rina", 6);
    //  Student C(3, 17, "rahul", 6);
    //  Student D(4, 18, "ramesh", 6);

    //  A.Bunking();
    //  B.Sleeping();

    //  copy ctor;
    //  Student C = A;
    //  Student C(A);
    //  cout << C.name << " " << A.name << endl;

    //  Daynamic allocation , or Student Pointer

    // Student *A = new Student(1, 14, "bbban", 7, 9.9);
    // cout << A->id << endl;
    // cout << A->name << endl;
    // cout << A->age << endl;

    // A->Study();
    // delete A;

    //      ctor over here //

    // ENCAPULATION START HERE //

    //  Student A(1, 15, "ranu", 6, 7.8, "mina");
    //  cout << A.getGpa() << endl;
    //  A.setGpa(6.7);
    //  cout << A.getGpa() << endl;
    //  cout << A.getAge() << endl;

    // ENCAPULATION END HERE //

    //     INHERITANCE  START HERE   //
    // Car A("Maruti 800", "LXI", 4, 4, "Manual");

    // A.startAC();
    // A.stop_engine();

    MotorCycle M("BMW", "VXI", 2, "U", "HARD");
    M.start_engine();
    M.weheelie();
    M.stop_engine();

    //     INHERITANCE  END  HERE   //

    return 0;
}
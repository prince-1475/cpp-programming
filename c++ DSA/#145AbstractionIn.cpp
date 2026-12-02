#include <iostream>
#include <vector>
#include "#145_bird.h"

#include <algorithm>
void birdDoesSomething(Bird *&bird){
    bird->eat();
    bird->fly();
    bird->eat();
}

using namespace std;

// void fun()
// {
//     string s = "codehelp";
//     sort(s.begin(), s.end());
// }

int main()
{

    // vector<int> v = {3, 4, 1, 2};
    // sort(v.begin(), v.end());
    // for (auto i : v)
    // {
    //     cout << i << endl;
    // }

    // sparrow *sp = new sparrow();
    // sp->eat(); // if sparrow class is private then we cannot access eat function by creating object of sparrow class 
    // only we can access to an interface class by creating object of derived class and then we can access the function of interface class
   
    // Bird *bird = new sparrow();
    // Bird *bird = new eagle();
    Bird *bird = new pigeon();
    birdDoesSomething(bird);
    // Bird *b2 = new Bird();
    // b2->eat(); // we cannot create object of interface class because it has pure virtual function and we cannot access the function of interface class by creating object of interface class
    // bird is just interface ;
    return 0;
}
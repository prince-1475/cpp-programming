#include <iostream>
using namespace std;

inline void numberShow(int num)
{
   cout << num << endl;
   cout << num * 2 << endl;
   cout << num * 3 << endl;
}
// when your code is small and you want to call it many times then you can use inline function. when you declare a function as inline then the compiler replaces the function call with the actual code of the function. this can improve the performance of your code because it eliminates the overhead of a function call. however, it is important to note that inline functions are not always faster than regular functions, and it is up to the compiler to decide whether to inline a function or not based on various factors such as the size of the function and the number of times it is called.

int main()
{

   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);
   numberShow(10);

   return 0;
}
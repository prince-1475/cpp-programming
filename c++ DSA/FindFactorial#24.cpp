

#include <iostream>

using namespace std;

int Find_factorial(int num){
    int ans = 1;
    for (int i = 2; i <=num; i++)
    {
        ans = ans * i;
    }

    return ans;
}

int main()
{

   int num;
   cout << "Enter a Number:";
   cin >> num;

   cout << "Factorial of " << num << ":"  << Find_factorial(num) << endl;
}

#include <iostream>

using namespace std;

int factorial(int n)
{
    // base case
    if (n == 1 || n == 0)
    {
        return 1;
    }

    // recursive relation

    int recursionAns = factorial(n - 1);

    // processing

    int finalAns = n * recursionAns;
    return finalAns;
}

void print(int n)
{
    // base case
    if (n == 1)
    {
        cout << 1 << endl;
        return;
    }
    // processing
    cout << n << " ";
    // recursive call
    print(n - 1);
}

int pow(int n)
{
    // base case
    if (n == 0)
    {
        return 1;
    }

    // recursive relation and processing
    int ans = 2 * pow(n - 1);
    return ans;
}

int fib(int n)
{
    // base case
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;

    int ans = fib(n - 1) + fib(n - 2);
    return ans;
}
int sum(int n)
{
    // base case
    if (n == 1)
        return 1;

    int ans = n + sum(n - 1);
    return ans;
}
int main()
{
    int n;
    cout << "enter a factorial n:";
    cin >> n;

    int ans = factorial(n); // Time complexity: O(n) and Space complexity: O(n) due to function call stack
    cout << "Factorial: " << ans << endl;

    cout << "Printing numbers from n to 1:" << endl;
    print(n); // Time complexity: O(n) and Space complexity: O(n) due to function call stack

    int p;
    cout << "Enter power of 2 to be calculated:" << endl;
    cin >> p;
    int power = pow(p); // Time complexity: O(n) and Space complexity: O(n) due to function call stack
    cout << "2 raised to power " << p << " is: " << power << endl;

    int f;
    cout << "Enter n to find nth Fibonacci number:" << endl;
    cin >> f;
    int fibonacci = fib(f); // Time complexity: O(2^n) and Space complexity: O(n) due to function call stack
    cout << "The " << f << "th Fibonacci number is: " << fibonacci << endl;

    int s;
    cout << "Enter n to find sum of first n natural numbers:" << endl;
    cin >> s;
    int summation = sum(s); // Time complexity: O(n) and Space complexity: O(n) due to function call stack
    cout << "The sum of first " << s << " natural numbers is: " << summation << endl;

    return 0;
}

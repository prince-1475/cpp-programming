

#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int fastExponentiation(int base, int exp)
{
    int result = 1;
    while (exp > 0){
        if(exp &1) // if exp is odd
        {
            result *= base;
        }
        base *= base; // square the base
        exp >>= 1; // divide exp by 2   
    }
    return result;
} //O(log b)

int slowExponentiation(int base, int exp)
{
    int result = 1;
    for (int i = 0; i < exp; i++)
    {
        result *= base;
    }
    return result;
}
int gcd(int a, int b)
{
    if (a == 0)
        return b;
    if (b == 0)
        return a;
    while (a > 0 && b > 0)
    {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }
    return a == 0 ? b : a; // returns the non-zero value
} // O( b)

class Solution2
{
public:
    int countPrimes(int n)
    {
        if (n == 0)
            return 0;

        vector<bool> prime(n, true); //
        prime[0] = prime[1] = false;

        int ans = 0;
        for (int i = 2; i < n; i++)
        {
            if (prime[i])
            {
                ans++;

                int j = 2 * i;
                while (j < n)
                {
                    prime[j] = false;
                    j += i;
                }
            }
        }

        return ans;
    }
};

class Solution
{
public:
    bool isPrime(int n)
    {
        if (n <= 1)
            return false;
        int sqrtN = sqrt(n);
        for (int i = 2; i <= sqrtN; i++)
        {
            if (n % i == 0)
            {
                return false;
            }
        }
        return true;
    }
    int countPrimes(int n)
    {
        int c = 0;

        for (int i = 0; i < n; i++)
        {
            if (isPrime(i))
            {
                ++c;
            }
        }

        return c;
    }
};
void Check_Prime(int num)
{
    int ans = 1;

    for (int i = 2; i <= num; i++)
    {

        for (int j = 2; j < i; j++)
        {
            if (i <= num)

            {
                if ((i % j) == 0)
                {
                    i++;
                }
            }
        }

        cout << i << " ";
    }

    cout << ": is A all Prime Number";
}

int main()
{

    // int num;
    // cout << "Enter a Number:";
    // cin >> num;
    // Check_Prime(num);

    // Solution sol;
    // cout << "\nTotal Prime Numbers from 0 to " << num << " are: " << sol.countPrimes(num) << endl;

    // Solution2 sol2;
    // cout << "Total Prime Numbers from 0 to " << num << " using Sieve of Eratosthenes: " << sol2.countPrimes(num) << endl;

    // cout << "GCD of " << num << " and 10 is: " << gcd(num, 10) << endl;

    cout << "5 raised to the power of 4 is: " << slowExponentiation(5, 4) << endl;
   
    cout << "5 raised to the power of 4 using fast exponentiation is: " << fastExponentiation(5, 4) << endl;
   
   
   
    return 0;
}

#include <iostream>
#include <vector>

using namespace std;

int mySqrt(int n)
{
    int s = 0, e = n;
    int ans = 0;

    while (s <= e)
    {

        int mid = (e - s) / 2 + s;

        // predicate function
        if (mid * mid <= n)
        {
            ans = mid;
            s = mid + 1; // for right side
        }
        else
        {
            e = mid - 1; // for left side
        }
    }
    return ans;
}

double myPrecisionsqrt(int n ){
    double sqrt = mySqrt(n);
    int precision = 10;
    double factor = 0.1;
    for (int i = 0; i < precision; i++){
        double j = sqrt;
        while(j*j <=n){
            sqrt = j;
            j += factor;

        }
        factor /= 10;
    }
    return sqrt;
}

int main ()
{
    int n = 63;
    cout << myPrecisionsqrt(n) << endl;

    return 0;
}
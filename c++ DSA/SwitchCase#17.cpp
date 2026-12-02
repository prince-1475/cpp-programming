
#include <iostream>

using namespace std;

int main()
{

    int cases;
    cout << " What Operation You Want To Do ? " << endl;
    cin >> cases;
    int a = 50, b = 90 , ans;

    switch (cases)
    {
    case 0:
    cout << " addition " << endl;
        ans = a + b;
        break;

        case 1:
    cout << " subtraction " << endl;
        ans = a - b;
        break;

        case 2:
    cout << " multiplication " << endl;
        ans = a * b;
        break;

        case 3:
    cout << " divide" << endl;
        ans = a / b;
        break;

    default:
    
    cout << " INVALID INPUT" << endl;
        
        break;
    }
    cout << " your ans is  "<< ans << endl;

}
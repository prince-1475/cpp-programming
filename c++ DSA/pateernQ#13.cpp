#include <iostream>

using namespace std;

int main()
{

    int num;
    cout << "enter a number " << endl;

    cin >> num;
    
    

    for (int i = 1; i <= num; i++)
    {
        

        for (int j = 1; j <= i; j++)
        {
            cout << "*";
            //char characte = j + 1 + 'A' - 1;
    }

  

    cout << endl;
    }

    for (int i = num-1; i>=1; i--)
    {
        

        for (int j = i; j >= 1; j--)
        {
            cout << "*";
            //char characte = j + 1 + 'A' - 1;
    }

  

    cout << endl;
    }
}


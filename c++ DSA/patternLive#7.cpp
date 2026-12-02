#include <iostream>

using namespace std;

int main()
{

    int num;
    cout << "enter a number " << endl;

    cin >> num;
 

    for (int i = 1; i <num; i++)
    {   
           for (int space = 1; space <= num-i; space++)
           { 
               cout << "*";
           }

        for (int j = 1; j <= i; j++)

            

        {
            cout << "  ";
        }
         for (int space = 1; space <= num-i; space++)
           { 
               cout << "*";
           }
        
        cout << endl;
    }
     for (int i = 1; i <= num; i++)
    {
        // if (i > 1)
        // {
        //     count = count + 2;
        // }
        for (int space = 1; space <i; space++)
        {
            cout << "*";
        }

        for (int j = num; j>=i; j--)

        {
            cout << "  ";
        }

         for (int space = 1; space <i; space++)
        {
            cout << "*";
        }

        cout << endl;
    }
}

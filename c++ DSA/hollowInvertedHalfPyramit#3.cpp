#include <iostream>

using namespace std;

int main()
{

    int num;
    cout << "enter a number " << endl;

    cin >> num;
    int count = num;
    for (int i = 1; i <= num; i++)
    {

        for (int j = 1; j <= num; j++)
        {

            if (i == 1)
            {

                cout << "*";
            }

            else if (j == 1)
            {

                cout << "*";
            }
            else if (j == count - 1)
            {
                count--;
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }

        cout << endl;
    }
}

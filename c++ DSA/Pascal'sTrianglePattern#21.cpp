#include <iostream>

using namespace std;

int main()
{

    int row;
    cout << "enter number of row :";
    cin >> row;

    

    for (int i = 1; i <= row; i++)
    {
        int count = 1;
       
        
        for (int j = 1; j <= i; j++)
        {

            cout << count << " ";
            count = count * (i - j) / j;

            // count = count + j;
        }
        //   for (int j = 1; j <= i; j++)
        //   {
        //       cout << count - j;
        //   }

        cout << endl;
    }
}
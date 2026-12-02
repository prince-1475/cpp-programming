#include <iostream>

using namespace std;

int main()
{

    int num;
    cout << "enter a number " << endl;

    cin >> num;
    int count = -1;
    

    for (int i = 1; i <= num; i++)
    {
        count = i-1;

        for (int j = 1; j <= i; j++)
        {
            cout << char(j + 'A' - 1);
            //char characte = j + 1 + 'A' - 1;
    }

   while(count>0){
           cout << char(count + 'A' - 1);
           count -= 1;
   }

    cout << endl;
    }
}


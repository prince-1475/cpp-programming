#include <iostream>

using namespace std;

int main()
{

    int num, count=0;
    cout << "enter a number " << endl;

    cin >> num;
    
    

    for (int i = 1; i <= num; i++)
    {
        count = count+i;

        for (int j = count-1; j <= count+(i-1); j++)
        {
            cout << j;
            //char characte = j + 1 + 'A' - 1;
    }

  

    cout << endl;
    }

    
    
}


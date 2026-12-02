

#include <iostream>

using namespace std;

int main()
{

    int n;

    cout << "enter a number" << endl;

    cin >> n;
    int value = 1;
    for (int i = 1; i <=n; i++)
    {
        
        for (int j = 1; j < i * 2; j++)
        {
            
            if (j % 2 == 0)
            {
                cout << "*";
            }
            else{

                cout << value;
                value++;
            }
        }

        cout << endl;
        }

        value = value - n;
        for (int i = n; i >= 1; i--)

        {
            
      
            if (i < n) value = value - i;

            for (int j = i*2; j > 1; j--)
            {
                
                if (j % 2 == 0)
                {
                    cout << value;
                    value++;
                
                }
                else{
                    cout << "*";
                   
                }
            }
    
            cout << endl;
            value = value - i;

            }



    
}

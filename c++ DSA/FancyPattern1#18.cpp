#include<iostream>

using namespace std;

int main() {

    int n;
    cout << " enter number" << endl;
    cin >> n;
    int count = 1 , starc=(2*(n-1));

    for (int i = 1; i <=n; i++)
    {
        for (int m = 0; m< starc; m++)
        {
            cout << "*";
        }
        for (int k = 1; k <= i; k++)
        {
            
            if (count==0)
            {
                cout << i;
                count = 1;
                k--;
            }
                
             else {
                if(i==1){
                    cout << i;
                }
                 cout << "*";
           
            count = 0;
        }
        }

        for (int m= 0; m< starc-1; m++)
        {
            cout << "*";
        }

        starc--;
        cout << endl;
    }
}
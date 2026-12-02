#include <iostream>

using namespace std;

int main()
{

    int num;
    cout << "enter a number " << endl;

    cin >> num;
    int count=1;

    for (int i = 1; i <= num; i++)
    {   if(i>1) {
        count = count+2;
    }
   int  count2 = i -1 ;
    for (int space = 1; space <= num - i; space++)
    {
        cout << " ";
           }

        for (int j = 1; j <=i; j++)

            

        {
            cout << j;
        }
        
         while(count2>0){
           cout << count2;
           count2 -= 1;
   }
        cout << endl;
    }
}

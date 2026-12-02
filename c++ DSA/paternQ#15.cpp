

#include <iostream>

using namespace std;

int main()
{

  int num, count = 1;
  cout << "enter a number " << endl;

  cin >> num;
  num = num * 2;

  for (int i = 1; i <=num/2; i++)
  {   
    for (int j = 1; j <=num; j++)
    {
        if (j<=i||num-j<i)
        {
            cout << "*";
        }
        else{
            cout << " ";
        }
    }

    cout << endl;
    }

 for (int i = num/2; i>=1; i--)
  {   
    for (int j = num; j >=1; j--)
    {
        if (j<=i||num-j<i)
        {
            cout << "*";
        }
        else{
            cout << " ";
        }
    }

    cout << endl;
    }


 
}



#include <iostream>

using namespace std;

int main()
{

  int num, count = 1;
  cout << "enter a number " << endl;

  cin >> num;

  for (int i = 1; i < num * num; i++)
  {

    cout << "*";
    count++;
    if (count == num)
    {
      cout << "*";
      cout << endl;
      count = 1;
    }

    //  for(int i =1; i<=num; i++){

    //  cout<<"*";
  }

  //  cout << endl;
}

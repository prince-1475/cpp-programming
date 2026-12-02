

#include <iostream>

using namespace std;

bool Check_Prime(int num){
    int ans = 1;
  
    for (int i = 2; i <num; i++)
    {
       if ((num%i)==0)
       {
           return false;
           
       }
        }
        return true;
}

int main()
{
 
    int num;
    cout << "Enter a Number:";
    cin >> num;
    bool Prime =  Check_Prime(num);
    if (Prime)
    {
        cout << num << ":" << "is a Prime Number" << endl;
    }
    else
    {
        cout << num << ":" <<"is Not a Prime Number" <<  endl;   
    }
    
    
   
   
}

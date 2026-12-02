#include <iostream>

using namespace std;

int main()
{

    int num ;
    cout << "enter a number " << endl;

    cin >> num;
    int count=1;
    cout << "*";
    cout << endl;
    
    for (int i = 1; i <= num; i++)
    {
        
        if (i > 1)
        {
            count = count + 2;
        }
    int  count2 = i -1 ;
   

        for (int j = 1; j <=i; j++)
   
       
        {

            if (j==1)
            {
                cout << "*";
            }


            cout << j;


           
        }
        


         while(count2>0){
           cout << count2;
           count2 -= 1;
   }
   cout << "*";
   cout << endl;

}


   

for (int i = num-1; i >=1; i--)
    {
   int         countby1 = 0;
        if (i > 1)
        {
            count = count + 2;
        }
    int  count2 = i -1 ;
  
      

    
   

        for (int j = i; j >=1; j--)
   
       
        {
            ++countby1;

            if (j==i)
            {
                cout << "*";
            }


            cout << j-j+countby1;


           
        }
        


         while(count2>0){
           cout << count2;
           count2 -= 1;
   }
   cout << "*";
   cout << endl;
   

}












    cout << "*";
    cout << endl;
}

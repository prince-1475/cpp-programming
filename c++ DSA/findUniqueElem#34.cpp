#include<iostream>

using namespace std;


int findUniqueElem(int arr[])
{int n = 13;
    int UniqueElem;

    for (int i = 0; i < n; i++)

    {


        for (int j = n; j >i; j--)
        {
           
            while (arr[j]<1)
            {
                
                j--;
            }

             if (arr[i] == arr[j] )
            {
                arr[j] = 0;
                i++;

                j = n;
            }
        }

        return i;
    }
        

         
       
   }

 int main () {

     int arr[] = {1, 4, 6, 7, 2 , 11, 8, 4, 7, 2,  6, 8, 1};

     int UniqueElem = findUniqueElem(arr);
     cout << arr[ UniqueElem ]<< endl;
 }

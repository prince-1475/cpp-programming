#include<iostream>
#include<algorithm>

using namespace std;



 int main () {

     int arr[] = {0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1};

     int n = 16;
    

     for (int i = 0; i < n; i++)
 
     {
 
         for (int  j = i+1; j < n; j++)
         {
             if(arr[i]>arr[j]){
                 swap(arr[i], arr[j]);
                 i++;
                 j = i + 1;
             }
         }
         
         //  while(arr[i]<1){
         //      i++;
         //  }
 
         
     }
 
     n = 0;
     while (n < 16)
     {
         cout << arr[n]<<" ";
 
         n++;
     }
     
 }

 
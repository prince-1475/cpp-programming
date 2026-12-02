#include<iostream>
using namespace std;


  void solve (int *arr, int size){
      cout << " Size of array inside solve func:" << sizeof(arr) << endl;
      cout << " Inside solve -> arr : " << arr << endl;
      cout << " Inside solve -> &arr: " << &arr << endl;
      *arr = *arr + 1;
  }
   
   void solve2(int* &p){
       p = p + 1;
   }

    int main (){
        // int a = 5;
        // int* p = &a;

        // cout << "Before solve2 p:" << p << endl;
        // cout << "Before solve2 &p:" << &p << endl;
        // cout << "Before solve2 *p:" << *p << endl;

        // solve2(p);
        // cout << "After solve2 p:" << p << endl;
        // cout << "After solve2 &p:" <<&p << endl;
        // cout << "After solve2 *p:" <<*p << endl;

        int arr1[] = {10, 20, 30};
        cout << "Size of array: " << sizeof(arr1) << endl;
        solve(arr1, 3);
        for (int i = 0; i < 3; i++)
        {
            cout << arr1[i] << " ";

        }
        cout << endl;
        cout << "Indide main -> arr: " << arr1 << endl;
        cout << "Inside main -> &arr:" << &arr1 << endl;

        int arr[5] = {1, 2, 3, 4, 5};
    // // pointer to array
        int *ptr1 = arr;
        // pointer to an array
        int (*ptr)[5] = &arr;
        cout << (*ptr)[0];

        // char ch[10] = "Babbar";
        // char *cptr = &ch;

        return 0;
    }
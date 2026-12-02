#include <iostream>
#include <vector>
#include <limits.h>

using namespace std;

void printArray(int *arr, int size, int index)
{
    // base case
    if (index >= size)
    {
        return;
    }

    // recursive call
    printArray(arr, size, index + 1);

    // processing
    cout << arr[index] << " ";
}

bool searchArray(int arr[], int size, int target, int index)
{
    // base case
    if (index >= size)
    {

        return false;
    }
    if (arr[index] == target)
    {
        return true;
    }

    // rcursive call
    bool aagekaAns = searchArray(arr, size, target, index + 1);
    return aagekaAns;
}

void findMin(int arr[], int size, int index, int &mini)
{
    // base case
    if (index >= size)
    {
        return;
    }
    // proceesing
    mini = min(mini, arr[index]);

    // recursive call
    findMin(arr, size, index + 1, mini);
}

// solve() -> store even numbers in array iinto vector
void solve(int arr[], int size, int index, vector<int> &ans)
{
    // base case
    if (index >= size)
    {
        return;
    }

    // processing
    if (arr[index] % 2 == 0)
    {
        // even
        ans.push_back(arr[index]);
    }
    // Recursive call
    solve(arr, size, index + 1, ans);
}

void printDigits(int num, vector<int> &ans)
{
    // base case
    if (num == 0)
    {
        return;
    }

    // processing
    int digit = num % 10;

    // Recursive call
    printDigits(num / 10, ans);

    // processing
    ans.push_back(digit);
}

int main()
{
    int num = 4217;
    vector<int> ans;
    printDigits(num, ans);

    for (auto num : ans)
    {
        cout << num << endl;
    }

    int arr[] = {11,20,31,40,51};
    int size = 5;
    int index = 0;
    vector<int> ans1;
    solve(arr, size, index, ans1);

    //printing vector
    for(int num: ans1) {
    	cout << num << " ";
    }

    for(int i=0; i<ans1.size(); i++) {
    	cout << ans1[i] << " ";
    }

    int mini = INT_MAX;
    findMin(arr, size, index, mini);
    cout << "Minimum number in array: " << mini << endl;

    int target = 50;
    cout <<"Tagret found or not: "<< searchArray(arr,size,target, index) << endl;
    printArray(arr,size, index);

    return 0;
}
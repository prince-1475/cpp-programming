#include <iostream>
#include <vector>

using namespace std;


int searchInNearlySortedArray(vector<int> arr, int target)
{
    int s = 0;
    int e = arr.size() - 1;
    while (s <= e)
    {
        int mid = s + (e - s) / 2;

        if (arr[mid] == target)
        {
            return mid;
        }
        else if (mid > 0 && arr[mid - 1] == target)
        {
            return mid - 1;
        }
        else if (mid < arr.size() - 1 && arr[mid + 1] == target)
        {
            return mid + 1;
        }
        else if (arr[mid] > target)
        {
            e = mid - 2;
        }
        else
        {
            s = mid + 2;
        }
    }
    return -1;
}
int main()
{
    vector<int> arr = { 20, 10, 30, 50, 40, 70, 60 };
    int target = 60;

    int index = searchInNearlySortedArray(arr, target);
    if (index != -1)
    {
        cout << "Element found at index: " << index << endl;
    }
    else
    {
        cout << "Element not found" << endl;
    }

    return 0;
}
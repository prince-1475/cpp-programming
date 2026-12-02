#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <climits>
#include <cmath>
#include <unordered_map>
using namespace std;

// Week 2 recursion And BackTracking

// Q1 MERGE SORT by
// Calculate next gap
int nextGap(int gap)
{
    if (gap <= 1)
        return 0;
    return (gap / 2) + (gap % 2);
}

void realMerger(vector<int> &nums, int st, int end)
{
    int gap = end - st + 1;

    for (gap = nextGap(gap); gap > 0; gap = nextGap(gap))
    {
        int i = st;
        int j = st + gap;

        while (j <= end)
        {
            if (nums[i] > nums[j])
                swap(nums[i], nums[j]);

            i++;
            j++;
        }
    }
}

void mergeSort(vector<int> &nums, int st, int end)
{
    if (st >= end)
        return;

    int mid = (st + end) / 2;

    mergeSort(nums, st, mid);
    mergeSort(nums, mid + 1, end);

    // In-place merge using GAP method
    realMerger(nums, st, end);
}

// Q2 TWO DIFFERENT SORTED ARRAY MERGE BY RECURSION
void merge(vector<int> &a, vector<int> &b)
{
    int n = a.size();
    int m = b.size();
    int total_len = n + m;
    int gap = (total_len / 2) + total_len % 2;

    while (gap > 0)
    {

        int i = 0, j = gap;
        while (j < total_len)
        {
            /* comparing elements in first array - if b[j]<a[i] swap their values */
            if (j < n && a[i] > a[j])
                swap(a[i], a[j]);
            /* comparing elements in  both arrays */
            else if (j >= n && i < n && a[i] > b[j - n])
                swap(a[i], b[j - n]);
            /* comparing elements in the second array */
            else if (j >= n && i >= n && b[i - n] > b[j - n])
                swap(b[i - n], b[j - n]);
            j++;
            i++;
        }
        gap = gap <= 1 ? 0 : (gap / 2) + (gap % 2);
    }
}

// Q3 QUICK SORT
void quickSort(int nums[], int start, int end)
{
    if (start >= end)
        return;
    int pivot = end;
    int i = start - 1;
    int j = start;

    while (j < pivot)
    {
        if (nums[j] < nums[pivot])
        {
            ++i;
            swap(nums[i], nums[j]);
        }
        ++j;
    }
    ++i;
    swap(nums[i], nums[pivot]);
    quickSort(nums, start, i - 1);
    quickSort(nums, i + 1, end);
}

// Q4 PRINT ALL POSSIBLE DIRECTION TO REACH LAST CORNER ELEMENT OF 2D ARRAY

// a function that will handle all the below mentioned possibilites:
// -> path closed
// out of bound
// check is pos is already visited
bool isSafe(int srcx, int srcy, int newx, int newy, int maze[][4], int row, int col, vector<vector<bool>> &visited)
{
    if (
        (newx >= 0 && newx < row) &&
        (newy >= 0 && newy < col) &&
        maze[newx][newy] == 1 &&
        visited[newx][newy] == false)

    {
        return true;
    }
    else
    {
        return false;
    }
}

void printAllPath(int maze[][4], int row, int col, int srcx, int srcy, string output, vector<vector<bool>> &visited)
{
    // base case
    // destination cordinates are [row-1],[col-1]
    if (srcx == row - 1 && srcy == col - 1)
    {
        // reached destination
        cout << output << endl;
        return;
    }
    // you can solve only 1 case else recursion can handle all the cases
    // UP
    int newx = srcx - 1;
    int newy = srcy;
    if (isSafe(srcx, srcy, newx, newy, maze, row, col, visited))
    {
        // mark visited
        visited[newx][newy] = true;
        // call recursion
        output.push_back('U');
        printAllPath(maze, row, col, newx, newy, output, visited);
        // backtracking
        output.pop_back();
        visited[newx][newy] = false;
    }

    // RIGHT
    newx = srcx;
    newy = srcy + 1;
    if (isSafe(srcx, srcy, newx, newy, maze, row, col, visited))
    {
        // mark visited;
        visited[newx][newy] = true;
        // call recursion
        output.push_back('R');
        printAllPath(maze, row, col, newx, newy, output, visited);
        // backtracking
        output.pop_back();
        visited[newx][newy] = false;
    }

    // DOWN
    newx = srcx + 1;
    newy = srcy;
    if (isSafe(srcx, srcy, newx, newy, maze, row, col, visited))
    {
        // mark visited
        visited[newx][newy] = true;
        // call recursion
        output.push_back('D');
        printAllPath(maze, row, col, newx, newy, output, visited);
        // backtracking
        output.pop_back();
        visited[newx][newy] = false;
    }

    // LEFT
    newx = srcx;
    newy = srcy - 1;
    if (isSafe(srcx, srcy, newx, newy, maze, row, col, visited))
    {
        // mark visited
        visited[newx][newy] = true;
        // call recursion
        output.push_back('L');
        printAllPath(maze, row, col, newx, newy, output, visited);
        // backtrtacking
        output.pop_back();
        visited[newx][newy] = false;
    }
}

// Q5 PRINT ALL PERMUTATION

void printPermutation(string &str, int index)
{
    // base case
    if (index >= str.length())
    {
        cout << str << " ";
        return;
    }
    for (int j = index; j < str.length(); j++)
    {
        swap(str[index], str[j]);
        // recursive call
        printPermutation(str, index + 1);
        // backtracking step
        swap(str[index], str[j]);
    }
}

// Q6 HOUSE ROBBER 1

int roberHelper(vector<int> &nums, int index, int end)
{
    // base case
    if (index >= end)
    {
        return 0;
    }

    // take current house
    int a = nums[index] + roberHelper(nums, index + 2, end);

    // skip current h ouse
    int b = 0 + roberHelper(nums, index + 1, end);

    cout << a << "  " << b << " " << endl;

    return max(a, b);
}

int rob(vector<int> &nums)
{
    int index = 0;
    int end = nums.size();

    // two choices: start from 0 or skip first house
    int ans1 = roberHelper(nums, index, end);
    return ans1;
}

// Q7 HOUSE ROBBER 2

int roberHelper2(vector<int> &nums, int index, int end)
{
    // base case
    if (index >= end)
    {
        return 0;
    }

    // take current house
    int a = nums[index] + roberHelper2(nums, index + 2, end);

    // skip current h ouse
    int b = 0 + roberHelper2(nums, index + 1, end);

    return max(a, b);
}

int rob2(vector<int> &nums)
{
    int end = nums.size();
    if (end == 1)
        return nums[0];

    // case 1: exclude last house
    int ans1 = roberHelper2(nums, 0, end - 1);

    // case 2: exclude first house
    int ans2 = roberHelper2(nums, 1, end);

    return max(ans1, ans2);
}

// Q8 EDIT DISTANCE

int solve(int i, int j, string &word1, string &word2)
{
    // Base cases
    if (i == word1.length())
        return word2.length() - j;

    if (j == word2.length())
        return word1.length() - i;

    // If characters match
    if (word1[i] == word2[j])
        return solve(i + 1, j + 1, word1, word2);

    // Operations
    int insertOp = 1 + solve(i, j + 1, word1, word2);
    int deleteOp = 1 + solve(i + 1, j, word1, word2);
    int replaceOp = 1 + solve(i + 1, j + 1, word1, word2);

    return min({insertOp, deleteOp, replaceOp});
}

int minDistance(string word1, string word2)
{
    return solve(0, 0, word1, word2);
}

// Q9 MAXIMAL SQUARE

int solve(vector<vector<char>> &matrix, int i, int j, int row, int col, int &maxi)
{
    // base case
    if (i >= row || j >= col)
    {
        return 0;
    }

    // exlore all 3 directions
    int right = solve(matrix, i, j + 1, row, col, maxi);
    int diagnol = solve(matrix, i + 1, j + 1, row, col, maxi);
    int down = solve(matrix, i + 1, j, row, col, maxi);

    // check can we build square from current position
    if (matrix[i][j] == '1')
    {
        int ans = 1 + min(right, min(down, diagnol));
        // cout << "for i: " << i <<"j: " << j << endl;
        // heres imortant part
        maxi = max(maxi, ans);
        return ans;
    }
    else
    {
        // if you are stand on 0 then answer is alrdy 0
        return 0;
    }
}

int maximalSquare(vector<vector<char>> &matrix)
{
    int i = 0;
    int j = 0;
    int row = matrix.size();
    int col = matrix[0].size();
    int maxi = 0;
    int ans = solve(matrix, i, j, row, col, maxi);
    return maxi * maxi; // area of square
}

// Q10 PAINTING FENCE ALGO
int getPaintWays(int n, int k)
{
    // base case
    if (n == 1)
    {
        return k;
    }
    if (n == 2)
    {
        return k + k * (k - 1);
    }
    int ans = (k - 1) * (getPaintWays(n - 1, k) + getPaintWays(n - 2, k));
    return ans;
}

// Q11 DEARRANGEMENT 1 2 3  ❌ (all in same position)
// 1 3 2  ❌ (1 is fixed)
// 2 1 3  ❌ (3 is fixed)
// 2 3 1  ✅
// 3 1 2  ✅
// 3 2 1  ❌ (2 is fixed)

int solve(int n)
{
    // base case
    if (n == 1)
    {
        return 0;
    }
    if (n == 2)
    {
        return 1;
    }

    int ans = (n - 1) * (solve(n - 1) + solve(n - 2));
}

// Dynamic Memory Allocation in C++
void print(int **v, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << v[i][j] << " ";
        }
        cout << endl;
    }
}
// Q12 COUNT INVERSION IN (SORT)

class Solution
{
public:
    long merge(vector<int> &arr, vector<int> &temp, int start, int mid, int end)
    {
        int i = start, j = mid + 1, k = start;
        long c = 0;
        while (i <= mid && j <= end)
        {
            if (arr[i] <= arr[j])
            {
                temp[k++] = arr[i++];
            }
            else
            { // arr[i] > arr [j]// inversions count case
                temp[k++] = arr[j++];
                c += (mid - i) + 1;
            }
        }
        // Fill the remaining elements from original arrays
        while (i <= mid)
            temp[k++] = arr[i++];
        while (j <= end)
            temp[k++] = arr[j++];

        while (start <= end)
        {
            arr[start] = temp[start];
            start++;
        }
        return c;
    }

    long mergeSort(vector<int> &arr, vector<int> &temp, int start, int end)
    {
        if (start >= end)
            return 0;
        int mid = start + (end - start) / 2;
        cout << " start " << start << endl;
        cout << " mid " << mid << endl;
        cout << " end " << end << endl;
        long c = 0;
        c += mergeSort(arr, temp, start, mid);
        c += mergeSort(arr, temp, mid + 1, end);
        c += merge(arr, temp, start, mid, end);
        return c;
    }

    long countInversions(vector<int> &arr)
    {
        long c = 0; // inversion counts
        vector<int> temp(arr.size(), 0);
        c = mergeSort(arr, temp, 0, arr.size() - 1);
        return c;
    }
};

// Q13 MAXIMUM SUBARRAY IN CPP

class Solution2
{
public:
    int maxSumArrayHelper(vector<int> &v, int start, int end)
    {
        if (start == end)
            return v[end];

        int maxLeftBorderSum = INT_MIN, maxRightBorderSum = INT_MIN;
        int mid = start + ((end - start) >> 1);

        int maxLeftSum = maxSumArrayHelper(v, start, mid);
        int maxRightSum = maxSumArrayHelper(v, mid + 1, end);

        // max Cross Border Sum.
        int leftBorderSum = 0, rightBorderSum = 0;
        for (int i = mid; i >= start; i--)
        {
            leftBorderSum += v[i];
            if (leftBorderSum > maxLeftBorderSum)
                maxLeftBorderSum = leftBorderSum;
        }
        for (int i = mid + 1; i <= end; i++)
        {
            rightBorderSum += v[i];
            if (rightBorderSum > maxRightBorderSum)
                maxRightBorderSum = rightBorderSum;
        }

        int crossBorderSum = maxLeftBorderSum + maxRightBorderSum;
        cout << maxLeftBorderSum << " " << maxRightBorderSum << " " << crossBorderSum << endl;
        return max(maxLeftSum, max(maxRightSum, crossBorderSum));
    }

    int maxSubArray(vector<int> &nums)
    {
        return maxSumArrayHelper(nums, 0, nums.size() - 1);
    }
};

// Q14 COMBINATION SUM

class solution3
{
public:
    void combinationSum_helper(vector<int> &candidates, int target, vector<int> &v, vector<vector<int>> &ans, int index)
    {
        // base case
        if (target == 0)
        {
            ans.push_back(v);
            return;
        }

        if (target < 0)
        {
            return;
        }

        for (int i = index; i < candidates.size(); i++)
        {
            v.push_back(candidates[i]);
            combinationSum_helper(candidates, target - candidates[i], v, ans, i);
            v.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int> &candidates, int target)
    {
        vector<vector<int>> ans;
        vector<int> v;
        combinationSum_helper(candidates, target, v, ans, 0);
        return ans;
    }
};

// Q15 COMBINATION SUM||

class solution4
{

public:
    void combinationSum_helper(vector<int> &candidates, int target, vector<int> &v, vector<vector<int>> &ans, int index)
    {
        // base case
        if (target == 0)
        {
            ans.push_back(v);
            return;
        }

        if (target < 0)
        {
            return;
        }

        for (int i = index; i < candidates.size(); i++)
        {
            if (i > index && candidates[i] == candidates[i - 1])
                continue; // skip duplicates
            v.push_back(candidates[i]);
            combinationSum_helper(candidates, target - candidates[i], v, ans, i + 1);
            v.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int> &candidates, int target)
    {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> v;
        combinationSum_helper(candidates, target, v, ans, 0);
        return ans;
    }
};

// Q16 PERMUTATION|| 47 LC
class Solution5
{
public:
    void permuteUnique_Helper(vector<int> &nums, vector<vector<int>> &ans, int start)
    {
        // base case
        if (start == nums.size())
        {
            ans.push_back(nums);
            return;
        }
        unordered_map<int, bool> visited;
        for (int i = start; i < nums.size(); i++)
        {
            if (visited.find(nums[i]) != visited.end())
            {
                continue; // skip duplicates
            }
            visited[nums[i]] == true;
            swap(nums[i], nums[start]);
            permuteUnique_Helper(nums, ans, start + 1);
            swap(nums[i], nums[start]); // backtrack
        }
    }

    vector<vector<int>> permuteUnique(vector<int> &nums)
    {
        vector<vector<int>> ans;
        permuteUnique_Helper(nums, ans, 0);
        return ans;
    }
};

// Q17 BEAUTIFULL ARRANGEMENT
class Solution6

{
public:
    void countArrangementHelper(vector<int> &v, int &n, int &ans, int currNum)
    {
        // base
        if (currNum == n + 1)
        {
            for (int i = 1; i <= n; i++)
            {
                cout << v[i] << " ";
            }
            cout << endl;
            ++ans;
            return;
        }

        for (int i = 1; i <= n; i++)
        {
            if (v[i] == 0 && (currNum % i == 0 || i % currNum == 0))
            {
                v[i] = currNum;
                countArrangementHelper(v, n, ans, currNum + 1);
                v[i] = 0; // backtrack
            }
        }
    }

    int countArrangements(int n)
    {
        vector<int> v(n + 1);
        int ans = 0;
        countArrangementHelper(v, n, ans, 1);
        return ans;
    }
};

//  Q18 DESTRIBUTE REPEATING INTEGER 1655

bool canDistributeHelper(vector<int> &counts, vector<int> &quantity, int ithCustomer)
{
    // base case
    if (ithCustomer == quantity.size())
    {
        return true;
    }
    for (int i = 0; i < counts.size(); ++i)
    {
        if (counts[i] >= quantity[ithCustomer])
        {
            counts[i] -= quantity[ithCustomer];
            if (canDistributeHelper(counts, quantity, ithCustomer + 1))
            {
                return true;
            }
            counts[i] += quantity[ithCustomer]; // backTrack
        }
    }
    return false;
}

bool canDistribute(vector<int> &nums, vector<int> &quantity)
{
    unordered_map<int, int> countMap;
    for (auto num : nums)
        countMap[num]++;
    vector<int> counts;
    for (auto it : countMap)
        counts.push_back(it.second);
    sort(quantity.rbegin(), quantity.rend()); // sort in dec order
    return canDistributeHelper(counts, quantity, 0);
}

// SECOND CODE OF CANDESTRIBUTE  REPEATING INTEGER

bool helper(vector<int>& counts, vector<int>& quantity, int idx) {
    // Base case: all customers satisfied
    if (idx == quantity.size())
        return true;

    // Try assigning current customer's demand
    for (int i = 0; i < counts.size(); i++) {
        if (counts[i] >= quantity[idx]) {
            counts[i] -= quantity[idx];     // choose

            if (helper(counts, quantity, idx + 1))
                return true;                // success

            counts[i] += quantity[idx];     // backtrack
        }
    }
    return false; // no assignment worked
}

bool canDistribute2(vector<int>& nums, vector<int>& quantity) {
    unordered_map<int, int> mp;

    // Step 1: count frequencies
    for (int num : nums)
        mp[num]++;

    // Step 2: store counts
    vector<int> counts;
    for (auto& it : mp)
        counts.push_back(it.second);

    // Step 3: sort quantity descending (IMPORTANT)
    sort(quantity.rbegin(), quantity.rend());
    sort(counts.rbegin(), counts.rend());

    return helper(counts, quantity, 0);
}

int main()
{


    
    // vector<int> nums = {1, 1, 2, 2, 2, 2, 3, 3};
    // vector<int> quantity = {2, 2, 5};
    // if (canDistribute(nums, quantity))
    // {
    //     cout << "true" << endl;
    // }
    // else
    // {
    //     cout << "false" << endl;
    // }

    // Solution6 sol;
    // cout << sol.countArrangements(4) << endl;

    // Solution5 sol;
    // vector<int> nums = {1, 1, 2};
    // vector<vector<int>> ans = sol.permuteUnique(nums);
    // for (auto vec : ans)
    // {
    //     for (auto num : vec)
    //     {
    //         cout << num << " ";
    //     }
    //     cout << endl;
    // }

    // <----------------------------------------------------------------------------------------------------------------------------------------->

    // vector<int> nums = {2, 1, 9, 7, 4, 6};
    // mergeSort(nums, 0, nums.size() - 1);
    // for (auto ch : nums)
    // {
    //     cout << ch << " ";
    // }
    //    int  num[] = {1, 2, 7, 8, 6, 3, 5, 4};
    //     quickSort(num, 0, 8);
    //     for(auto ch : num ){
    //         cout << ch<< " ";
    // }

    // vector<int> num1 = {1, 2, 8, 9, 12, 13};
    // vector<int> num2 = {3, 4, 7, 10};
    // merge(num1, num2);
    // for (auto ch : num1)
    // {
    //     cout << ch << " ";
    // }
    // for (auto ch : num2)
    // {
    //     cout << ch << " ";
    // }

    // int maze[4][4] = {
    //     {1, 0, 0, 0},
    //     {1, 1, 0, 0},
    //     {1, 1, 1, 0},
    //     {1, 1, 1, 1}};
    // int row = 4;
    // int col = 4;

    // int srcx = 0;
    // int srcy = 0;
    // string output = "";
    // // create visited 2D Array
    // vector<vector<bool>> visited(row, vector<bool>(col, false));
    // if (maze[0][0] == 0)
    // {
    //     // src position is closed , that means no RAT cannot move
    //     cout << " No Path Exists" << endl;
    // }
    // else
    // {
    //     visited[srcx][srcy] = true;
    //     printAllPath(maze, row, col, srcx, srcy, output, visited);
    // }

    // string str = "abc";
    // int index = 0;
    // printPermutation(str, index);

    // vector<int> nums = {5, 3, 4, 5};
    // int ans = rob(nums);
    // cout << ans << endl;

    //   vector<int> nums = {5, 3, 4, 5};
    // int ans = rob2(nums);
    // cout << ans << endl;

    // cout << minDistance("horse", "ros");

    // vector<vector<char>> matrix = {{'1', '0', '1', '0', '0'},
    //                                {'1', '0', '1', '1', '1'},
    //                                {'1', '1', '1', '1', '1'},
    //                                {'1', '0', '0', '1', '0'}};
    // int ans3 = maximalSquare(matrix);
    // cout << ans3 << endl;

    //  int n1 = 3;
    // int k = 3;
    // int ans4 = getPaintWays(n1, k);
    // cout << ans4 << endl;

    // int n = 3;
    // cout << solve(n) << endl;

    // // 1. allocate int
    // int *intPtr = new int(5);

    // //  USING MALLOC
    // int *mptr = (int *)malloc(4);
    //  *mptr = 5;

    // cout << *intPtr << " " << *mptr << endl;
    // delete intPtr;
    // free(mptr);

    // 1D ALLOCATION
    // int *arrnew = new int[5];

    // //   using malloc

    // int *arrmalloc = (int *)malloc(5 * sizeof(int));

    // for (int i = 0; i < 5; i++)
    // {
    //     int d;
    //     cin >> d;
    //     arrnew[i] = arrmalloc[i] = d;
    // }

    // for (int i = 0; i < 5; i++)
    // {
    //     cout << arrnew[i] << " " << arrmalloc[i] << endl;
    // }
    // delete[] arrnew;
    // free(arrmalloc);

    // 2D ALLOCATION;

    // int rows = 5, cols = 5;
    // int **ptr2d = new int *[rows];

    // for (int i = 0; i < rows; ++i)
    //     ptr2d[i] = new int[cols];

    // int **ptr2dmalloc = (int **)malloc(sizeof(int *) * rows);

    // for (int i = 0; i < rows; i++)
    //     ptr2dmalloc[i] = (int *)malloc(sizeof(int) * cols);

    // for (int i = 0; i < rows; i++){
    //     for (int j = 0; j < cols; j++){
    //         ptr2d[i][j] = 7;
    //         ptr2dmalloc[i][j] = 8;
    //     }
    // }

    // print(ptr2d, rows, cols);
    // print(ptr2dmalloc, rows, cols);

    // for (int i = 0; i < rows; i++)
    //     delete[] ptr2d[i];
    // delete[] ptr2d;

    // for (int i = 0; i < rows; i++)
    //     free(ptr2dmalloc[i]);
    // free(ptr2dmalloc);

    // Solution sol;
    // vector<int>arr = {5,2,3,1};
    // vector<int>sortedArr = sol.sortArray(arr);
    // for(int num : sortedArr){
    //     cout << num << " ";
    // }

    // vector<int> arr = {2, 4, 1, 3, 5};
    // Solution s;
    // vector<int> arr = {2, 3, 4, 6, 1};
    // long result = s.countInversions(arr);
    // cout << "Number of inversions are: " << result << endl;

    // Solution2 sol;
    // vector<int> v = { -2,1,-3,4};
    // cout << sol.maxSubArray(v) << endl;

    // solution3 sol;
    // vector<int> candidates = {2, 3, 6, 7};
    // int target = 7;
    // vector<vector<int>> ans = sol.combinationSum(candidates, target);
    // cout << "The combinations are: " << endl;
    // for (auto vec : ans)
    // {
    //     for (auto num : vec)
    //     {
    //         cout << num << " ";
    //     }
    //     cout << endl;
    // }

    // solution4 sol;
    // vector<int> candidates = {2,5,2,1,2};
    // int target = 5;
    // vector<vector<int>> ans = sol.combinationSum2(candidates, target);
    // for (auto vec : ans)
    // {
    //     for (auto num : vec)
    //     {
    //         cout << num << " ";
    //     }
    //     cout << endl;
    // }

    return 0;
}
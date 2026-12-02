#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <climits>
#include <cmath>
using namespace std;

// Q1 N! FACTORIAL
void Factorial(int n, int &ans)
{
    // base case
    if (n <= 2)
    {
        cout << ans;
        return;
    }
    ans = ans * (n - 1);
    Factorial(n - 1, ans);
}

// Q2 PRINTING VALUE N TO 1

void PrintingNto1(int n)
{
    if (n == 1)
    {
        cout << n << endl;
        return;
    }
    cout << n << endl;
    PrintingNto1(n - 1);
}

// Q3 PRINT POWEROFN POW(N)

int powOfn(int val, int n, int &ans)
{
    // base case
    if (n == 1)
    {
        return ans;
    }

    ans = ans * val;
    powOfn(val, n - 1, ans);
}

// Q4 FIBBONACCI N

//  int  fibbonacci(int n,int start,int ans){
int fibbonacci(int n)
{

    // base case
    if (n == 0)
    {
        return 0;
    }

    if (n == 1)
    {
        return 1;
    }

    int ans = fibbonacci(n - 1) + fibbonacci(n - 2);
    return ans;
    // base case
    // if (start > n){
    //      return ans;
    //  }

    //  ans += start;

    //  fibbonacci(n, start+1, ans);
}

// Q5 BINARY SEARCH WITH RECURSION

int binarySearchRe(vector<int> &vec, int start, int end, int target)
{
    int mid = start + (end - start) / 2;

    if (start > end)
    {
        return -1;
    }

    if (target == vec[mid])
    {
        return mid;
    }
    else if (target > vec[mid])
    {
        binarySearchRe(vec, mid + 1, end, target);
    }
    else
    {
        binarySearchRe(vec, start, mid - 1, target);
    }
}

// Q6  SUBSEQUENCES OF STRING ABC
// str={"a","b","c"};

// real recursive worker
void generate(vector<string> &str, vector<string> &output, int index, string current)
{
    if (index == str.size())
    {
        output.push_back(current); // store subsequence
        return;
    }

    // 1) do NOT include str[index]
    generate(str, output, index + 1, current);

    // 2) INCLUDE str[index]
    generate(str, output, index + 1, current + str[index]);
}

vector<string> subSequences(vector<string> str, vector<string> &output, int index)
{
    generate(str, output, 0, "");
    return output;
}

// Q7 MAXIMUM THE CUT SEGMENTS

// Keep your original signature (ans is unused here but kept to match your original).
int maximumCutSeg(int x, int y, int z, int currLen, int operation, vector<int> ans)
{
    // exact fit -> return number of operations (segments)
    if (currLen == 0)
    {
        return operation;
    }
    // invalid branch -> return a very small number so it won't be chosen by max
    if (currLen < 0)
    {
        return INT_MIN / 2; // avoid overflow when adding 1
    }

    // Try cutting by x, y, z
    int a = maximumCutSeg(x, y, z, currLen - x, operation + 1, ans);
    int b = maximumCutSeg(x, y, z, currLen - y, operation + 1, ans);
    int c = maximumCutSeg(x, y, z, currLen - z, operation + 1, ans);

    return max({a, b, c});
}

// Q8 COIN CHANGE [1,2,5] TARGET 11

int coinChange(vector<int> &coin, int ammount, int cAns)
{
    // base case
    if (ammount == 0)
    {
        return cAns;
    }

    if (ammount < 0)
    {
        return INT_MAX / 2;
    }

    int ans = INT_MAX / 2; // store best answer found

    for (int i = 0; i < coin.size(); i++)
    {
        // do NOT use ++cAns (that mutates for other branches)
        int fAns = coinChange(coin, ammount - coin[i], cAns + 1);
        ans = min(ans, fAns);
    }

    return ans;
}

// Q9  HOUSE ROBBER 198Q

int robr(vector<int> rob, int cSum, int index)
{
    // base case
    if (index >= (int)rob.size())
    {
        return cSum;
    }

    // option 1: rob this house, then continue from index+2
    int opt1 = robr(rob, cSum + rob[index], index + 2);

    // option 2: skip this house, try next
    int opt2 = robr(rob, cSum, index + 1);

    return max(opt1, opt2);
}

// Q10 LAST OCCOURANCE OF CHAR
void lastOccuranceOfchar(vector<char> arr, int &ans, int index, char ch)
{

    // base case
    if (arr[index] == ch)
    {
        ans = index;
        return;
    }
    if (index == 0)
    {
        return;
    }
    lastOccuranceOfchar(arr, ans, index - 1, ch);
}

// Q11 REVERSE OF STRING BY RE

void reverseString(string &str, int st, int end)
{

    if (st >= end)
    {
        return;
    }
    swap(str[st], str[end]);
    reverseString(str, st + 1, end - 1);
}

// Q12  ADD STRING B Y RE
void addString(string s1, string s2, string &ans, int carry, int s1Index, int s2Index)
{
    if (s1Index >= 0 && s2Index >= 0)
    {
        int cAns = (s1[s1Index] - '0') + (s2[s2Index] - '0') + carry;
        ans.push_back(char('0' + (cAns % 10)));
        carry = cAns / 10;
        addString(s1, s2, ans, carry, s1Index - 1, s2Index - 1);
    }
    else if (s1Index >= 0 && s2Index < 0)
    {
        int cAns = (s1[s1Index] - '0') + carry;
        ans.push_back(char('0' + (cAns % 10)));
        carry = cAns / 10;
        addString(s1, s2, ans, carry, s1Index - 1, s2Index);
    }
    else if (s1Index < 0 && s2Index >= 0)
    {
        int cAns = (s2[s2Index] - '0') + carry;
        ans.push_back(char('0' + (cAns % 10)));
        carry = cAns / 10;
        addString(s1, s2, ans, carry, s1Index, s2Index - 1);
    }
    else
    { // both indices < 0
        if (carry > 0)
        {
            ans.push_back(char('0' + (carry % 10)));
            carry = carry / 10;
            addString(s1, s2, ans, carry, s1Index, s2Index);
        }
        else
        {
            return;
        }
    }
}

// Q13  CHECK STRING PALIDROME OR NOT

bool checkPalidrome(string str, int st, int end)
{

    // base case
    if (st >= end)
    {
        return true;
    }
    if (str[st] == str[end])
    {
        checkPalidrome(str, st + 1, end - 1);
    }
    else
    {
        return false;
    }
}

// Q14 PRINT ALL SUBARRAY USING RECURSION

void printSubArray(vector<int> num, int st, int cSt)
{
    // when start has moved past the array, we're done
    if (st >= num.size())
        return;

    // if current end index went past array, move start forward
    if (cSt >= num.size())
    {
        printSubArray(num, st + 1, st + 1);
        return;
    }

    // print subarray from st to cSt
    for (int i = st; i <= cSt; ++i)
        cout << num[i] << " ";
    cout << '\n';

    // extend the current subarray's end
    printSubArray(num, st, cSt + 1);
}

// Q15 REMOVE ALL OCCURANCES OF SUBARRAY BY RECURSION.

bool removeOccuranceOfSubrray(string &str, string &part, int st, int pSt, int end)
{
    // matched whole 'part'
    if (pSt == (int)part.length())
    {
        return true;
    }

    // if starting position out of current bounds -> fail
    if (st >= end)
    {
        return false;
    }

    // not enough characters left to match the remainder of 'part'
    if (end - st < (int)part.length() - pSt)
    {
        return false;
    }

    // mismatch -> fail
    if (str[st] != part[pSt])
    {
        return false;
    }

    // match current character -> continue recursion and return result
    return removeOccuranceOfSubrray(str, part, st + 1, pSt + 1, end);
}

// keep the original function name and signature
void removeOcc(string &str, string &part, int st, int end)
{
    if (part.empty())
        return; // guard: avoid infinite loop
    if (st >= end)
        return; // nothing to do
    if (end - st < (int)part.length())
        return; // not enough room

    if (str[st] == part[0])
    {
        if (removeOccuranceOfSubrray(str, part, st, 0, end))
        {
            // remove occurrence found at st
            str.erase(st, part.length());
            end = (int)str.length(); // update end after erase

            // To catch occurrences that may appear just before current index after erase
            // step back by (part.length()-1) positions, but not below 0.
            int back = (int)part.length() - 1;
            int newSt = st - back;
            if (newSt < 0)
                newSt = 0;

            removeOcc(str, part, newSt, end);
            return;
        }
    }

    // try next starting position
    removeOcc(str, part, st + 1, end);
}

// convenient wrapper the caller can use
void removeAllOccurrences(string &s, string &part)
{
    if (part.empty())
        return;
    removeOcc(s, part, 0, (int)s.length());
}

// Q16 BUY AND SELL STOCK // MAXIMUM DIFFERENCE BETWEEN ANY TWO ELEMENT
int buyAndSellStock(const vector<int> &stockPrice, int buy, int sell, int &maxProfit)
{

    // Base case: when buy reaches the last index, done
    if (buy >= stockPrice.size() - 1)
    {
        return maxProfit;
    }

    // If sell crosses end, move buy ahead & reset sell = buy + 1
    if (sell >= stockPrice.size())
    {
        return buyAndSellStock(stockPrice, buy + 1, buy + 2, maxProfit);
    }

    // Calculate profit if buy < sell
    int profit = stockPrice[sell] - stockPrice[buy];
    if (profit > maxProfit)
    {
        maxProfit = profit;
    }

    // Continue exploring next selling day
    return buyAndSellStock(stockPrice, buy, sell + 1, maxProfit);
}

// Q17 NUMBER TO ENGLISH WIORD
class Solution
{
public:
    vector<pair<int, string>> mp = {
        {1000000000, "Billion"},
        {1000000, "Million"},
        {1000, "Thousand"},
        {100, "Hundred"},
        {90, "Ninety"},
        {80, "Eighty"},
        {70, "Seventy"},
        {60, "Sixty"},
        {50, "Fifty"},
        {40, "Forty"},
        {30, "Thirty"},
        {20, "Twenty"},
        {19, "Nineteen"},
        {18, "Eighteen"},
        {17, "Seventeen"},
        {16, "Sixteen"},
        {15, "Fifteen"},
        {14, "Fourteen"},
        {13, "Thirteen"},
        {12, "Twelve"},
        {11, "Eleven"},
        {10, "Ten"},
        {9, "Nine"},
        {8, "Eight"},
        {7, "Seven"},
        {6, "Six"},
        {5, "Five"},
        {4, "Four"},
        {3, "Three"},
        {2, "Two"},
        {1, "One"},
    };
    string numberToWords(int num)
    {

        if (num == 0)
        {
            return "Zero";
        }
        for (auto it : mp)
        {
            if (num >= it.first)
            {
                string a = "";
                if (num >= 100)
                {
                    a = numberToWords(num / it.first) + " ";
                }
                string b = it.second;
                string c = "";
                if (num % it.first != 0)
                {
                    c = " " + numberToWords(num % it.first);
                }
                return a + b + c;
            }
        }
        return "";
    }
};

// Q18 WILD CARD MATCHING
bool isMatch(string s, string p, int indexS, int indexP, int end, int lenS, int lenP)
{
    // If pattern is finished
    if (indexP == end)
    {
        return indexS == lenS;
    }

    // If string is finished, pattern must be all '*'
    if (indexS == lenS)
    {
        while (indexP < end && p[indexP] == '*')
        {
            indexP++;
        }
        return indexP == end;
    }

    // Exact match
    if (indexS < lenS && indexP < lenP && s[indexS] == p[indexP])
    {
        return isMatch(s, p, indexS + 1, indexP + 1, end, lenS, lenP);
    }
    // '?' matches any single character
    else if (indexS < lenS && indexP < lenP && p[indexP] == '?')
    {
        return isMatch(s, p, indexS + 1, indexP + 1, end, lenS, lenP);
    }
    // '*' matches zero or more characters
    else if (indexP < lenP && p[indexP] == '*')
    {
        return isMatch(s, p, indexS + 1, indexP, end, lenS, lenP) || // consume character
               isMatch(s, p, indexS, indexP + 1, end, lenS, lenP);   // skip '*'
    }

    return false;
}

// Q18 NUMBER OF DICE ROLL WITH TARGET SUM

int numRollsToTarget(int n, int k, int target)
{
    if (target < 0)
        return 0;
    if (n == 0 && target == 0)
        return 1;
    if (n == 0 && target != 0)
        return 0;
    if (n != 0 && target == 0)
        return 0;

    int ans = 0;
    for (int i = 1; i <= k; i++)
    {
        ans = ans + numRollsToTarget(n - 1, k, target - i);
    }
    return ans;
}

// Q19 PERFECT SQUARE PROBLEAM

int numSquareHelper(int n)
{
    // base
    if (n == 0)
        return 1;
    if (n < 0)
        return 0;

    int ans = INT_MAX;
    int i = 1;
    int end = sqrt(n);
    while (i <= end)
    {
        int perfectSquare = i * i;
        int numberOfPerfectSquares = 1 + numSquareHelper(n - perfectSquare);
        if (numberOfPerfectSquares < ans)
        {
            ans = numberOfPerfectSquares;
        }
        ++i;
    }
    return ans;
}

int numSquares(int n)
{
    return numSquareHelper(n) - 1;
}

// Q20 MINIMUM COST FOR TICKETS

int mincostTickets_helper(vector<int> &days, vector<int> &costs, int i)
{
    // base case
    if (i >= days.size())
        return 0;
    // sol for a case
    // 1 Day Pass Taken
    int cost1 = costs[0] + mincostTickets_helper(days, costs, i + 1);
    // 7 Day Pass Taken
    int passEndDay = days[i] + 7 - 1;
    int j = i;
    while (j < days.size() && days[j] <= passEndDay)
    {
        j++;
    }
    int cost7 = costs[1] + mincostTickets_helper(days, costs, j);

    // 30 Day Pass Taken
    passEndDay = days[i] + 30 - 1;
    j = i;
    while (j < days.size() && days[j] <= passEndDay)
    {
        j++;
    }
    int cost30 = costs[2] + mincostTickets_helper(days, costs, j);

    return min(cost1, min(cost7, cost30));
}

int mincostTickets(vector<int> &days, vector<int> &costs)
{
    return mincostTickets_helper(days, costs, 0);
}


// Done ++
int main()
{

    //  int factOfn = 4;
    //  int factOfnAns = factOfn;
    //  Factorial(factOfn , factOfnAns);

    // int PrintNto1 = 22;
    // PrintingNto1(PrintNto1);

    // int pown = 6, powVal = 3;
    // int ans = 3;
    // cout << powOfn(powVal, pown, ans);

    //  int fiibonacciN = 7;
    //  //   int start = 0;
    //  //   int ans=0;
    //  //   cout << fibbonacci(fiibonacciN, start, ans);
    //  cout << fibbonacci(fiibonacciN);

    //  vector<int> vec = {20, 22, 45, 69, 90, 99};
    //  int ans = binarySearchRe(vec , 0, 6, 99);
    //  cout << vec[ans] << endl;

    // vector<string> str = {"a", "b", "c"};
    // vector<string> output;
    // subSequences(str, output, 0);

    // for (auto &s : output)
    // {
    //     if (s.empty())
    //         cout << "(empty)\n";
    //     else
    //         cout << s << endl;
    // }
    // int x = 2, y = 3, z = 5;
    // int n = 7;       // total length
    // vector<int> ans; // kept to match signature
    // int result = maximumCutSeg(x, y, z, n, 0, ans);

    // if (result < 0)
    //     cout << -1 << "\n"; // im possible case
    // else
    //     cout << result << "\n"; // max number of segments

    //     vector<int> coin = {1, 2, 5};
    //     int ammount = 11;
    //   cout<< coinChange(coin, ammount, 0);
    // vector<int> rob = {12, 15, 9, 11, 2, 3, 4, 5};
    // cout << robr(rob, 0,  0);
    // int ans = -1;

    // vector<char> arr = {'a', 'v', 'c', 's', 'f', 't', 'e', 's'};
    // char ch = 'c';
    // lastOccuranceOfchar(arr, ans, 7, ch);
    // cout << ans;
    // string str ={ "dswwaaddrra"};
    // reverseString(str, 0, 10);
    // cout<< str;

    //    string a = "5111";
    // string b = "5000";
    // string ans = "";
    // addString(a, b, ans, 0, (int)a.size() - 1, (int)b.size() - 1);
    // reverse(ans.begin(), ans.end()); // result was built in reverse
    // cout << ans << "\n"; // prints 1110

    // cout << checkPalidrome({"abak"}, 0, 3);
    // vector<int> num = {1, 2, 3, 4, 5};
    // printSubArray(num, 0, 0);

    // string str = {"daabcbaabcbc"};
    // string part = {"abc"};
    // removeAllOccurrences(str, part);
    // cout << str;

    // vector<int> stockPrice = {7, 1, 5, 3, 6, 4};
    // int maxProfit = INT_MIN / 2;
    // maxProfit = buyAndSellStock(stockPrice, 0, 1, maxProfit);
    // cout << maxProfit;

    // int num = 90899;
    // Solution s;
    // cout << s.numberToWords(num);

    // string s = "abcde";
    // string p = "a*de";
    // int lenS = s.length();
    // int lenP = p.length();
    // bool result = isMatch(s, p, 0, 0, lenP, lenS, lenP);
    // if (result)
    //     cout << "Pattern matches the string" << endl;
    // else
    //     cout << "Pattern does NOT match the string" << endl;

    // int ans = numRollsToTarget(2, 6, 7);
    // cout << ans;
    // cout << numSquares(10);

    // vector<int> days = {1, 4, 6, 7, 8, 20};
    // vector<int> costs = {2, 7, 15};
    // cout << mincostTickets(days, costs);
 
      // Done ++
    return 0;
}

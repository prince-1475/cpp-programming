#include <string>
#include <iostream>
#include <algorithm>
using namespace std;

// class Solution {
// public:
//     bool validPalindrome(string s) {
//        int st = 0 , end = s.size()-1;
//   int Dcount =0;
//        while(st<=end){

//          if(s[st]!=s[end] && Dcount <1 && st+1<=end && end-1>=st){

//           if(s[st+1] == s[end] ){
//                Dcount++;   s.erase(st , 1);
//
//                }
//                   else if   (s[st]==s[end-1]){
//                Dcount++;   s.erase(end,1);
//
//                }
//                 else {
//                 return false;}

//          }

//          st++;
//          end--;

//        }

//        return true;
//     }
// };

class Solution
{
public:
    bool isPalindrome(const string &s, int left, int right)
    {
        while (left < right)
        {
            if (s[left] != s[right])
                return false;
            left++;
            right--;
        }
        return true;
    }

    bool validPalindrome(string s)
    {
        int left = 0, right = s.size() - 1;

        while (left < right)
        {
            if (s[left] != s[right])
            {
                // Try skipping either left or right character
                return isPalindrome(s, left + 1, right) || isPalindrome(s, left, right - 1);
            }
            left++;
            right--;
        }
        return true;
    }
};

int main()
{
    Solution solution;
    string s = "abca";
    bool result = solution.validPalindrome(s);
    cout << (result ? "true" : "false") << endl;
    return 0;
}
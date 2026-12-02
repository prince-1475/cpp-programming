#include <iostream>
#include <string>
#include <algorithm>

using namespace std;


class Solution {
public:
static string str;

   static bool compare(char ch1, char ch2){

     return str.find(ch1)<str.find(ch2);
   }


    string customSortString(string order, string s) {
   str = order;     


   sort(s.begin(), s.end() ,compare);

     return s;
 

    }
};

string Solution::str;


int main() {
    Solution sol;
    string order = "cba";
    string s = "abcd";
    string result = sol.customSortString(order, s);
    cout << result << endl; // Output should be "cbad"
    return 0;
}
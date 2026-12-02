#include <string>
#include <algorithm>
#include <iostream>


using namespace std;






class Solution {
public:
    string reverseOnlyLetters(string s)
    {

    int i=0;
    int j=s.length()-1;

    while(i<=j)
    {
    if((s[i]>='a' && s[i]<='z') || (s[i]>='A' && s[i]<='Z') )
    {
    if((s[j]>='a' && s[j]<='z') || (s[j]>='A' && s[j]<='Z') )
    {
    swap(s[i],s[j]);
    i++;
    j--;
    }
    else
    {
    j--;
    }
    }
    else
    {
    i++;
    }
    }
    return s;
    }
    
};

 int main() {
    Solution sol;
    string s = "ab-cd";
    string result = sol.reverseOnlyLetters(s);
    cout << result << endl; // Output: "dc-ba"
    return 0;
 }
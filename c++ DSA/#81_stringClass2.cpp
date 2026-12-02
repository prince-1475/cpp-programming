
#include <iostream>
#include <string>
 
using namespace std;    


//https:leetcode.com/problems/remove-all-adjacent-duplicates-in-string/description/

 class Solution{
    public:
    string removeDuplicates(string s){
        string ans = "";
        int index = 0;

        while(index < s.length()){
            //same
            //ans ka rightmost character and string s ka current character
            if(ans.length() > 0 && ans[ans.length()-1] == s[index]){
                //pop from ans string
                ans.pop_back();
            }
            else{ 
                //push
                ans.push_back(s[index]);
            }
            index++;

        }
        return ans;
    }
 };

//https://leetcode.com/problems/remove-all-occurrences-of-a-substring/

class Solution2 {

    public:
    string removeOccurrences(string s, string part) {
        while(s.find(part) != string::npos){
            //if inside loop, it means that part exists in s string

            s.erase(s.find(part), part.length());
        }
        return s;
    }

};

//https://leetcode.com/problems/valid-palindrome-ii/

class Solution3 {
public:
 bool checkPalidrome(string s, int left, int right){
    while(left<=right){
        if(s[left] != s[right]){
            return false;
        }
        else{
            left++;
            right--;
        }
        
    }
    return true;    
 }

 bool validPalidrome(string s){
     int left = 0;
     int right = s.length() - 1;

     while(left<=right){
        if(s[left] == s[right]){
            left++;
            right--;
        }
        else{
             //s[i]!=s[j]
                //1 removal allowed
                //check plaindrome for remaining string after removal

                //ith character -> remove
                bool ans1 = checkPalidrome(s, left + 1, right);
                //jth character -> remove
                bool ans2 = checkPalidrome(s, left, right - 1);

                return ans1 || ans2; //either of the two removals should give a palindrome

        }
     }
        //agar yha tk pohoche ho   
        //iska matlab valid palindrome hai
        //iska matlab -> 0 removal
        return true;
 }
};

//https://leetcode.com/problems/palindromic-substrings/
class Solution4 {
public:
  int expandFromCenter(string s, int left, int right) {
    int count = 0;
    while (left >= 0 && right < s.length() && s[left] == s[right]) {
        count++;
        left--;
        right++;
    }
    return count;
  }     
  int countSubstrings(string s) {
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        // Odd length palindromes
        count += expandFromCenter(s, i, i);
        // Even length palindromes
        count += expandFromCenter(s, i, i + 1);
    }
    return count;
  }
};

int main() {
    // Example usage of the classes
    Solution sol1;
    cout << sol1.removeDuplicates("abbaca") << endl; // Output: "ca"

    Solution2 sol2;
    cout << sol2.removeOccurrences("daabcbaabcbc", "abc") << endl; // Output: "dab"

    Solution3 sol3; 
    cout << sol3.validPalidrome("abca") << endl; // Output: true

    Solution4 sol4;
    cout << sol4.countSubstrings("abc") << endl; // Output: 3

    return 0;
}
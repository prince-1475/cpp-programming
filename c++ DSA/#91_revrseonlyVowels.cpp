#include <string>
#include <algorithm>
#include <iostream>
#include <vector>


using namespace std;

class Solution {
public:
bool vovel(char s){
string v="aeiouAEIOU";
if(v.find(s)!=string::npos){
return true;
}
return false;
}
string reverseVowels(string s) {
int st=0;
int e=s.length()-1;
while(st<=e){
if(vovel(s[st]) && vovel(s[e])){
swap(s[st],s[e]);
st++;
e--;
}
else if(!vovel(s[st])){
st++;
}
else{
e--;
}
}
return s;
}
};

int main() {
    Solution sol;
    string s = "hello";
    string result = sol.reverseVowels(s);
    cout << result << endl; // Output: "holle"
    return 0;
}   
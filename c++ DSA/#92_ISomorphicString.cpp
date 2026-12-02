#include <string>
#include <algorithm>
#include <iostream>
#include <vector>


using namespace std;



class Solution {
public:
    void mapping(string &s){
        char map[256]={0};
        char c='a';
        for(int i=0; i<s.size(); i++){
        if(map[s[i]]==0){
        map[s[i]]=c;
        s[i]=c;
        c++;
        }
        else{
        s[i]=map[s[i]];
        }
        }

        }

        bool isIsomorphic(string s, string t) {
        mapping(s);
        mapping(t);
        if(s==t){
        return true;
        }
        else{
        return false;
        }
        }
    
};

int main() {
    Solution sol;
    string s = "egg";
    string t = "add";
    bool result = sol.isIsomorphic(s, t);
    cout << (result ? "true" : "false") << endl; // Output: true
    return 0;
}

#include<iostream>
#include<string>
#include<cmath>

 using namespace std;

  void subsq(string &s){
      int num_subs = pow(2, s.size()); // no of subsequences
      for (int n = 0; n < num_subs; ++n){
        string out;
        int num = n;
        // convert num to binary
        int i = 0;
        while(num){
            int b = (num & 1);
            if(b)
                out.push_back(s[i]);
          ++i;
          num >>= 1;
            
        }
        cout << out << endl;
      }
  }

 int main () {
 string s = "abcde";
 subsq(s);
 return 0;
 } 

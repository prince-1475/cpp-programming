#include <iostream>
#include <string>
#include <stack>

using namespace std;

class Solution
{ 
    public:
    string decodeString(string s)
    {
        stack<int> numStack;    // store numbers(k)
        stack<string> strStack; // store previous Strings
        string curr = "";       // current working string
        int num = 0;            // current number

        for (char c : s)
        {
            if (isdigit(c))
            {
                // build number (handel multi- digit like 12[a])
                num = num * 10 + (c - '0');
            }
            else if(c == '['){
                // save current state
                numStack.push(num);
                strStack.push(curr);

                // reset for new block

                num = 0;
                curr = "";

            }
            else if(c==']'){
                // resolve current block
                int k = numStack.top(); numStack.pop();
                string prev = strStack.top(); strStack.pop();

                string temp = "";
                for (int i = 0; i < k; i++){
                    temp += curr;
                }

                // attach to previous string

                curr = prev + temp;

            }

            else {
                // normal character
                curr += c;

            }
        }
        return curr;
    }
};

int main()
{

    return 0;
}
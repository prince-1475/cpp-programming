#include <iostream>
#include <stack>
#include <limits.h>
#include <string>
#include <vector>

using namespace std;

void printMiddleFromStack(stack<int> &s, int count, int totalSize)
{
    // base case
    if (count == totalSize / 2)
    {
        cout << s.top() << endl;
        return;
    }

    int value = s.top();
    s.pop();
    count++;
    // recursive call
    printMiddleFromStack(s, count, totalSize);

    // backtracking
    s.push(value);
}

bool checkSorted(stack<int> &s, int prev)
{
    // base case
    if (s.empty())
    {
        return true;
    }

    // recursive call
    int next = s.top();
    if (next < prev)
    {
        // not sorted
        return false;
    }
    else
    {
        // > ==
        // prev move to next
        prev = next;
        // pop top element
        s.pop();
        // recursion
        return checkSorted(s, prev);
    }
}

void insertSorted(stack<int> &s, int value)
{
    if (s.empty())
    {
        s.push(value);
    }
    if (value <= s.top())
    {
        s.push(value);
        return;
    }
    else
    {
        // value > s.top()
        int topValue = s.top();
        s.pop();
        insertSorted(s, value);
        // backtracking
        s.push(topValue);
    }
}

// Q NUMBER 20 ON LEETCODE CHECK VALID PARENTHESES // STRING

class Solution
{
public:
    bool isValid(string s)
    {
        stack<char> st;
        for (int i = 0; i < s.length(); i++)
        {
            char ch = s[i];

            if (ch == '(' || ch == '[' || ch == '{')
            {
                // insert
                // only opening bracket  just push
                st.push(ch);
            }
            else
            {
                // closing bracket
                // match
                // no match
                // pre check -> stack empty ?
                if (st.empty())
                {
                    // nomatch
                    return false;
                }
                if (ch == ')' && st.top() != '(')
                {
                    // no match
                    return false;
                }
                else if (ch == '}' && st.top() != '{')
                {
                    return false;
                }

                else if (ch == ']' && st.top() != '[')
                {
                    return false;
                }
                else
                {
                    // match
                    st.pop();
                }
            }
        }

        // // most of mistake here
        // if(s.empty()){
        //     return true;
        // }
        // else {
        //     return false;
        // }
        return st.empty();
    }
};

class Solution1
{
public:
    int checkRedudancy(string s)
    {
        stack<char> st;
        for (int i = 0; i < s.length(); i++)
        {
            char ch = s[i];
            if (ch == '(' || ch == '+' || ch == '-' || ch == '*' || ch == '/')
            {
                st.push(ch);
            }
            else if (ch == ')')
            {
                bool operatorFound = false;
                while (!st.empty() && st.top() != '(')
                {

                    char value = st.top();
                    if (value == '+' || value == '-' || value == '*' || value == '/')
                    {
                        operatorFound = true;
                    }
                    st.pop();
                }
                if(operatorFound == false){
                    return true;
                }
                else {
                    // bracket non-redudant
                    // opening bracket rmove
                    st.pop();
                }
            }
        }
        // non redudant bracket
        return false;
    }
};

int main()
{
    stack<int> s;
    s.push(50);
    s.push(40);
    s.push(30);
    s.push(20);
    s.push(10);
    // printMiddleFromStack(s, 0, s.size());
    // acending order
    // cout << checkSorted(s, INT_MIN) << endl;

    // insertSorted(s, 25);
    // cout << "printing Stack" << endl;

    // while (!s.empty())
    // {
    //     cout << s.top() << " ";
    //     s.pop();
    // }

    // Solution sol;
    // string str = "({]})";
    // cout << sol.isValid(str) << endl;

        Solution1 sol1;
    string str = "(a+b)";
    cout << sol1.checkRedudancy(str) << endl;
    return 0;
}
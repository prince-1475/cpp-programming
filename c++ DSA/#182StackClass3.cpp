#include <iostream>
#include <stack>
#include <limits.h>
#include <string>
#include <vector>
#include <vector>
#include <algorithm>

using namespace std;
// NEXT SMALLER ELEMENT
void solve(stack<int> &s, vector<int> &v, vector<int> &ans)
{
    int n = v.size();
    for (int i = n - 1; i >= 0; i--)
    {
        int element = v[i];
        // check stack for this element
        while (s.top() >=element)
        {
            s.pop();
        }
        ans.push_back(s.top());
        s.push(element);
    }
}

// PREVIOUS SMALLER ELEMENT
 
void prevSmallerElement(int arr[] , int n , vector<int> &ans){
    stack<int> s;
    s.push(-1);

    s.push(-1);

    for (int i = 0; i < n; i++){
        int element = arr[i];
        while(s.top() > element){
            s.pop();
        }
        ans.push_back(s.top());
        s.push(element);
    }
}

int main()
{

    // vector<int> v;
    // v.push_back(8);
    // v.push_back(4);
    // v.push_back(6);
    // v.push_back(2);
    // v.push_back(3);

    // stack<int> s;
    // s.push(-1);
    // vector<int> ans;

    // solve(s, v, ans);
    // reverse(ans.begin(), ans.end());
    // for (int i = 0; i < ans.size(); i++)
    // {
    //     cout << ans[i] << " ";
    // }

    vector<int> v;
   int arr[5] = {8, 4, 6, 2, 3};
   int n = 5;
   
   vector<int> ans;

   prevSmallerElement(arr, n, ans);
   for (int i = 0; i < ans.size(); i++)
   {
       cout << ans[i] << " ";
   }
 
    return 0;
}

// 84. Largest Rectangle in Histogram
class Solution {
public:


//  store index in nextsmallerelement vector
void nextSmallerElement( vector<int> &heights, vector<int> &nextAns)
{  
    stack<int> st;
    st.push(-1);
    int n = heights.size();
    for(int i = n-1; i>=0; i--){
        int element = heights[i];
        while(st.top() != -1 && heights[st.top()] >=element){
            st.pop();
        
    }   
        //  if loops here than its meaning
        // small or || -1 on stack.top()index
        
        nextAns.push_back(st.top());
 
//   current number is mandatory to push here
        st.push(i);
    }
    
}
void prevSmallerElement( vector<int> &heights, vector<int> &prevAns)
{  
    stack<int> st;
    st.push(-1);
    int n = heights.size();
    for(int i = 0; i<n; i++){
        int element = heights[i];
        while(st.top() != -1 && heights[st.top()] >=element){
            st.pop();
        
    }   
        //  if loops here than its meaning
        // small or || -1 on stack.top()index
        
        prevAns.push_back(st.top());
 
//   current number is mandatory to push here
        st.push(i);
    }
    
}
 
    int largestRectangleArea(vector<int>& heights) {
        vector<int> nextAns;

        vector<int> prevAns;

         nextSmallerElement(heights,nextAns);
         reverse(nextAns.begin(),nextAns.end());

       for(int i = 0 ; i <nextAns.size(); i++){
        if(nextAns[i] == -1){
            nextAns[i] = nextAns.size();
        }
       }

      prevSmallerElement(heights,prevAns);

       vector<int> area;
       for(int i=0; i<nextAns.size(); i++) {
        int width = nextAns[i] - prevAns[i] -1;
        int height = heights[i];
        int currArea = width *height;
        area.push_back(currArea);
       }
         int maxArea = INT_MIN;
         for(int i = 0; i<area.size(); i++){
            maxArea = max(maxArea,area[i]);
         }

       return maxArea;
       }
    
};

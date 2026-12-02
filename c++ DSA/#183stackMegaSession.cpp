// #include<iostream>
// #include<vector>

// using namespace std;

//  int main (){




//      return 0;
//  }

//  //  MIN STACK 155 ON LEET CODE

//  class MinStack {
// public:
// vector<pair<int,int>> v;

//     MinStack() {
        
//     }
    
//     void push(int val) { 
//         if(v.empty()){
//             v.push_back({val,val});
//             return;
            
//         }
//         //more than  1 element
//         auto top = v.back();

//         int new_min_till_now = min (val, top.second);
//             v.push_back({val,new_min_till_now});
//     }

    
//     void pop() {
//         v.pop_back();
//     }
    
//     int top() {
//         return v.back().first;
//     }
    
//     int getMin() {
        
//         return v.back().second;
//     }
// };

// /**
//  * Your MinStack object will be instantiated and called as such:
//  * MinStack* obj = new MinStack();
//  * obj->push(val);
//  * obj->pop();
//  * int param_3 = obj->top();
//  * int param_4 = obj->getMin();
//  */

//  // -------------------------------------------------------



// //    on leetcode 907. Sum of Subarray Minimums
//  class Solution {
// public:
//  vector<int> nextSmallerElement(vector<int> &v){
//     stack <int> st;
//     st.push(-1);
//     vector<int>ans(v.size(),-1);
//     for(int i = v.size()-1; i>=0; i--){
//         while(!st.empty() && st.top() != -1 && v[st.top()]>v[i])
//               st.pop();
//         ans[i] = st.top();
//         st.push(i);
//     }
//     return  ans;
//  }
//  vector<int> prevSmallerElement(vector<int> &v){
//     stack <int> st;
//     st.push(-1);
//     vector<int>ans(v.size(),-1);
//     for(int i = 0; i<v.size(); i++){
//         while(!st.empty() && st.top() != -1 && v[st.top()]>=v[i])
//               st.pop();
//         ans[i] = st.top();
//         st.push(i);
//     }
//     return  ans;
//  }

//     int sumSubarrayMins(vector<int>& arr) {
//         auto next = nextSmallerElement(arr);
//         auto prev = prevSmallerElement(arr);
//         long long sum = 0;
//         const int MOD = 1e9 + 7; // const

//  for(int i=0; i< arr.size(); i++){
//     // for each index element , i want to find
//     // how many times ith element is contributing to the sum.
//     int nexti = next[i] == -1 ? arr.size() : next[i];
//     int previ =  prev[i];
//     int left = i- previ;
//     int right = nexti - i;
//     long long no_of_times = (left * right) % MOD;
//     long long total = (no_of_times * arr[i]) % MOD;
//     sum = (sum + total) % MOD;
//  }

//  return sum;

//     }
// };

// // -------------------------------------------------------
// // LEET CODE 2104 SUM OF SUBARRAY RANGES

// class Solution {
// public:

//  vector<int> nextSmallerElement(vector<int> &v){
//     stack <int> st;
//     st.push(-1);
//     vector<int>ans(v.size(),-1);
//     for(int i = v.size()-1; i>=0; i--){
//         while(!st.empty() && st.top() != -1 && v[st.top()]>v[i])
//               st.pop();
//         ans[i] = st.top();
//         st.push(i);
//     }
//     return  ans;
//  }
//  vector<int> prevSmallerElement(vector<int> &v){
//     stack <int> st;
//     st.push(-1);
//     vector<int>ans(v.size(),-1);
//     for(int i = 0; i<v.size(); i++){
//         while(!st.empty() && st.top() != -1 && v[st.top()]>=v[i])
//               st.pop();
//         ans[i] = st.top();
//         st.push(i);
//     }
//     return  ans;
//  }

//    long long sumSubarrayMins(vector<int>& arr) {
//         auto next = nextSmallerElement(arr);
//         auto prev = prevSmallerElement(arr);
//         long long sum = 0;
       

//  for(int i=0; i< arr.size(); i++){
//     // for each index element , i want to find
//     // how many times ith element is contributing to the sum.
//     long long nexti = next[i] == -1 ? arr.size() : next[i];
//     long long previ =  prev[i];
//     long long left = i- previ;
//     long long right = nexti - i;
//     long long no_of_times = (left * right) ;
//     long long total = (no_of_times * arr[i]) ;
//     sum = (sum + total) ;
//  }

//  return sum;
//     }



//  vector<int>nextGreaterElement(vector<int> &v){
//     stack <int> st;
//     st.push(-1);
//     vector<int>ans(v.size(),-1);
//     for(int i = v.size()-1; i>=0; i--){
//         while(!st.empty() && st.top() != -1 && v[st.top()]<v[i])
//               st.pop();
//         ans[i] = st.top();
//         st.push(i);
//     }
//     return  ans;
//  }
//  vector<int> prevGreaterElement(vector<int> &v){
//     stack <int> st;
//     st.push(-1);
//     vector<int>ans(v.size(),-1);
//     for(int i = 0; i<v.size(); i++){
//         while(!st.empty() && st.top() != -1 && v[st.top()]<=v[i])
//               st.pop();
//         ans[i] = st.top();
//         st.push(i);
//     }
//     return  ans;
//  }


//      long long sumSubarrayMaxs(vector<int>& arr) {
//         auto next = nextGreaterElement(arr);
//         auto prev = prevGreaterElement(arr);
//         long long sum = 0;
       

//  for(int i=0; i< arr.size(); i++){
//     // for each index element , i want to find
//     // how many times ith element is contributing to the sum.
//     long long nexti = next[i] == -1 ? arr.size() : next[i];
//     long long previ =  prev[i];
//     long long left = i- previ;
//     long long right = nexti - i;
//     long long no_of_times = (left * right) ;
//     long long total = (no_of_times * arr[i]) ;
//     sum = (sum + total) ;
//  }

//  return sum;
//     }
//     long long subArrayRanges(vector<int>& nums) {
//         auto smallestSmums =sumSubarrayMins(nums);
//         auto largestSmums =sumSubarrayMaxs(nums);
//         return largestSmums - smallestSmums;
        
//     }
// };
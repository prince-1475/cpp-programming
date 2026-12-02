#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric> // for accumulate
using namespace std; 

// User function template for C++

class Solution {
  public:
  
   bool isPossibleSolution(vector<int> &boards, int n , int k, long long mid){
       long long BoardSum =0;
       int count = 1;
       
       for(int i = 0; i<n; i++){
           if(boards[i] > mid){
               return false;
           }
           
           if ( boards[i] +  BoardSum > mid){
               count ++;
               BoardSum = boards[i];
           
           
           if ( count > k) { return false;}
           }
           else{
           BoardSum += boards[i];    
           }
       }
       return true;
   }
  
    int minTime(vector<int>& boards, int k) {
        // code here
          long long  low = 0 ;
          long long  high = 0;
          
          long long  ans = -1;
         int n = boards.size();
        for ( int i = 0; i<n; i++){
            high += boards[i];
        }
         while(low<=high){
             long long  mid = low + (high - low)/2;
             if(isPossibleSolution(boards, n , k, mid)){
                 ans = mid;
                 high = mid -1;
             }
             else {
                 low = mid +1;
             }
         }
         
         return ans;
         
        // return minimum time
    }
};














int main()
{
    int n, k;
    cout << "Enter number of boards and number of painters: ";
    cin >> n >> k;
    
    vector<int> boards(n);
    cout << "Enter the lengths of the boards: ";
    for (int i = 0; i < n; i++) {
        cin >> boards[i];
    }
    
    Solution sol;
    int result = sol.minTime(boards, k);
    
    cout << "Minimum time required to paint all boards: " << result << endl;
    
    return 0;
    
}
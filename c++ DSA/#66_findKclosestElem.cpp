#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
     int e = arr.size()-1;
    int s= 0;
      if(arr.size()==k) return arr;

      if(x<=arr[0])  return std::vector<int>(arr.begin(), arr.begin() + k);
  
      if(x>=arr[e])  return std::vector<int>(arr.end()-k, arr.end());

      vector<int> ans;
     
     while (s<(e-1)){
   int mid = s+(e-s)/2;

      if(arr[mid]==x){
        e=mid;

      }

      else if(arr[mid]<x){
        s=mid;

      }
   else{
    e=mid;
    }
      
     }
      
 
      while(ans.size()<k){

        //  cout<<s <<" " << e<< " 2 " << endl;
       if(s-1>=-1){ 
       if(abs(arr[s]-x)<=abs(arr[e]-x)){
       ans.push_back(arr[s]);
       cout<<s <<" " << e<< " 1 " << endl;
        
        s--;
        }
                else  {
        cout<<s <<" " << e<< " 2 " << endl;
       ans.push_back(arr[e]);
     
       
       e++;
       
     }

      }
      
        else if(e+1<=arr.size() ){
       
       ans.push_back(arr[e]);
     cout<<s <<" " << e<< " 3 " << endl;
       
       e++;
       
     }

      
  }





       std::sort(ans.begin(), ans.end());
            return ans;
    }
};


int main() {
    Solution sol;
    vector<int> arr = {1, 2, 3, 4, 5};
    int k = 4;
    int x = 3;
    vector<int> result = sol.findClosestElements(arr, k, x);
    
    cout << "Closest elements: ";
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;
    
    return 0;
}
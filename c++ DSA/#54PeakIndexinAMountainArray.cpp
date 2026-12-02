#include <iostream>
#include <vector>

using namespace std;



class Solution {
    public:
        int peakIndexInMountainArray(vector<int>& arr) {
             
             int Start=0, End = arr.size()-1;
              int Mid = 0;
              while(Start<=End){
           Mid = Start + (End-Start)/2;
    
           if(arr[Mid]>arr[Mid+1] && arr[Mid]>arr[Mid-1]){
                
                return Mid;
                
                }
    
          else if (arr[Mid]<arr[Mid+1]){
               cout << Mid;
               Start=Mid+1;
          }
          else {
            End = Mid-1;
          }
    
        
              }
    
    
         return Mid;
         
        }
    };
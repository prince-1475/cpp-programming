#include<iostream>
#include<vector>


//{ Driver Code Starts
// C++ program to find union of
// two sorted arrays
// #include <bits/stdc++.h>
using namespace std;


// } Driver Code Ends


class Solution {
  public:
    string calc_Sum(vector<int>& arr1, vector<int>& arr2) {
        // Complete the function
        
       string answer;
        int ar1 = arr1.size()-1 ;
        int ar2 = arr2.size()-1 ;
        int carry =0  , sumOfIndex = 0 ;     
         
         if(ar1 > ar2 ){
            
            for(ar2; ar2>=0; ar2--){
            sumOfIndex = carry + arr1[ar1] + arr2[ar2];
            ar1--;
            answer.push_back((sumOfIndex%10+'0'));
            carry = sumOfIndex/10;
            }
            
             for(ar1; ar1>=0; ar1--){
            sumOfIndex = carry + arr1[ar1];
            
            answer.push_back((sumOfIndex%10+'0'));
            carry = sumOfIndex/10;
            
        
            
        }
            
        }
        else if (ar1==ar2){
             
            for(ar2; ar2>=0; ar2--){
            sumOfIndex = carry + arr1[ar1] + arr2[ar2];
            ar1--;
            answer.push_back((sumOfIndex%10+'0'));
            carry = sumOfIndex/10;
            
        }
        }
          else {
           
            for(ar1; ar1>=0; ar1--){
            sumOfIndex = carry + arr1[ar1] + arr2[ar2];
            ar2--;
            answer.push_back((sumOfIndex%10+'0'));
            carry = sumOfIndex/10;
            
                
            }
            
            
            for(ar2; ar2>=0; ar2--){
            sumOfIndex = carry  + arr2[ar2];
           
            answer.push_back((sumOfIndex%10+'0'));
            carry = sumOfIndex/10;
            }
            
        
        }
        
        while(carry >= 10){
          answer.push_back((carry%10+'0'));
          carry = carry/10;
        }
        if(carry<10 && carry>0){
        answer.push_back((carry+'0'));
        }
        
       reverse(answer.begin(), answer.end());
       return answer;
        
            
            
        
        
    }
};

//{ Driver Code Starts.
/* Driver program to test above function */
int main() {
    string ts;
    getline(cin, ts);
    int t = stoi(ts);

    while (t--) {

        vector<int> arr1, arr2;
        string input1;
        getline(cin, input1);
        stringstream ss(input1);
        int number1;
        while (ss >> number1) {
            arr1.push_back(number1);
        }
        string input2;
        getline(cin, input2);
        stringstream sss(input2);
        int number2;
        while (sss >> number2) {
            arr2.push_back(number2);
        }
        Solution ob;
        // Function calling
        // vector<int> v;
        string v = ob.calc_Sum(arr1, arr2);

        // for (int i = 0; i < v.size(); i++)
        //     cout << v[i] << " ";

        // cout << endl;
        cout << v << endl;
        cout << "~" << endl;
        // string tilde;
        // getline(cin, tilde);
    }

    return 0;
}

// } Driver Code Ends

// Convert to temprature in leetcode q-no is  2469
#include <iostream>
#include <vector>

using namespace std;

class Solution {
    public:
        vector<double> convertTemperature(double celsius) {
            double k = celsius + 273.15 ;
            double f = celsius * 1.80 + 32.00 ;
            
            vector<double>answer;
            answer.push_back(k);
            answer.push_back(f);
    
            return answer;
    
    
        }
    };
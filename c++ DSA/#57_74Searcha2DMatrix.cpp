#include <iostream>
#include <vector>

using namespace std;

class Solution {
    public:
        bool searchMatrix(vector<vector<int>>& matrix, int target) {
            int row = matrix.size();
            int col = matrix[0].size();
            int n = row*col;
    
            int s=0;
            int e = n-1;
            int mid = s + (e-s)/2;
    
            while(s <= e ){
                int rowIndex = mid/col;
                int colIndex=mid%col;
                int currNumber = matrix[rowIndex][colIndex];
    
                if (currNumber == target)
                return true;
                else if (target > currNumber) {
                    s = mid +1;
                }
                else {
                    e = mid -1;
                }
                mid = s+(e-s)/2;
            }
            return false;
        }
    };

     
    int main() {
        Solution s;
        vector<vector<int>> matrix = {
            {1, 3, 5, 7},
            {10, 11, 16, 20},
            {23, 30, 34, 50}
        };
        int target = 3;
        bool result = s.searchMatrix(matrix, target);
        cout << (result ? "Found" : "Not Found") << endl;
        return 0;
    }
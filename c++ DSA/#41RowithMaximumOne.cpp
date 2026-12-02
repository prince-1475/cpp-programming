#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>> &mat)
    {
        int n = mat.size();
        vector<int> answer;
        int oneCount = INT_MIN;
        int RowNO = -1;

        for (int i = 0; i < n; i++)
        {
            int count = 0;
            for (int j = 0; j < mat[i].size(); j++)
            {
                if (mat[i][j] == 1)
                {
                    count++;
                }
            }

            if (count > oneCount)
            {
                oneCount = count;
                RowNO = i;
            }
        }
        answer.push_back(RowNO);
        answer.push_back(oneCount);

        return answer;
    }
};
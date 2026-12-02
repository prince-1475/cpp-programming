#include<iostream>
#include<vector>
using namespace std;

class Solution {
    public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
    int m=matrix.size();
    int n=matrix[0].size();
    int total_elements=m*n;
    int count=0;
    int startRow=0;
    int endRow=m-1;
    int startCol=0;
    int endCol=n-1;
    vector<int>ans;
    while((count<total_elements)&&(startRow<=endRow)&&(startCol<=endCol)){
    //print start row
    for(int i=startCol;i<=endCol&&(startRow<=endRow)&&(startCol<=endCol);i++){
    ans.push_back(matrix[startRow][i]);
    count++;
    }
    startRow++;
    //last col
    for(int i=startRow;i<=endRow&&(startRow<=endRow)&&(startCol<=endCol);i++){
    ans.push_back(matrix[i][endCol]);
    count++;
    }
    endCol--;
    // print down sidde last row
    for(int i=endCol;i>=startCol&&(startRow<=endRow)&&(startCol<=endCol);i--){
    ans.push_back(matrix[endRow][i]);
    count++;
    }
    endRow--;
    // print left sidde start col
    for(int i=endRow;i>=startRow&&(startRow<=endRow)&&(startCol<=endCol);i--){
    ans.push_back(matrix[i][startCol]);
    }
    startCol++;
    
    }
    return ans;
    
    }
    };
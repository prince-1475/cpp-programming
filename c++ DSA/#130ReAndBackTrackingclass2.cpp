#include <iostream>
#include <vector>

using namespace std;
void printPermutation(string &str, int index)
{
    // base case
    if (index >= str.length())
    {
        cout << str << " ";
        return;
    }

    for (int j = index; j < str.length(); j++)
    {
        swap(str[index], str[j]);
        // recursive call
        printPermutation(str, index + 1);
        // backtracking step
        swap(str[index], str[j]);
    }
}

// a function that will handle all the below mentioned possibilities:
//  possibilities 
//-> path closed
//  out of bound
// check is pos is already visited
bool isSafe(int srcx, int srcy, int newx, int newy, int maze[][4], int row, int col, vector<vector<bool>> &visited)
{
    if (
        (newx >= 0 && newx < row) &&
        (newy >= 0 && newy < col) &&
        maze[newx][newy] == 1 &&
        visited[newx][newy] == false)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void printAllpath(int maze[][4], int row, int col, int srcx, int srcy, string output, vector<vector<bool>> &visited)
{
    // base case
    //  destination cordinates are [row-1],[col-1]
    if (srcx == row - 1 && srcy == col - 1)
    {
        // reached destination
        cout << output << endl;
        return;
    }

    // you can solve only 1 case else recursion can handle all the cases
    // Up
    int newx = srcx - 1;
    int newy = srcy;
    if (isSafe(srcx, srcy, newx, newy, maze, row, col, visited))
    {
        // mark visited
        visited[newx][newy] = true;
        // call recursion
        output.push_back('U');
        printAllpath(maze, row, col, newx, newy, output, visited);
        // backtracking
        output.pop_back();
        visited[newx][newy] = false;
    }

    // RIGHT
    newx = srcx;
    newy = srcy + 1;
    if (isSafe(srcx, srcy, newx, newy, maze, row, col, visited))
    {
        // mark visited;
        visited[newx][newy] = true;
        // call recursion
        output.push_back('R');
        printAllpath(maze, row, col, newx, newy, output, visited);
        // backtracking
        output.pop_back();
        visited[newx][newy] = false;
    }

    // DOWN
    newx = srcx + 1;
    newy = srcy;
    if (isSafe(srcx, srcy, newx, newy, maze, row, col, visited))
    {
        // mark visited
        visited[newx][newy] = true;
        // call recursion
        output.push_back('D');
        printAllpath(maze, row, col, newx, newy, output, visited);
        // backtracking
        output.pop_back();
        visited[newx][newy] = false;
    }

    // LEFT
    newx = srcx;
    newy = srcy - 1;
    if (isSafe(srcx, srcy, newx, newy, maze, row, col, visited))
    {
        // mark visited
        visited[newx][newy] = true;
        // call recursion
        output.push_back('L');
        printAllpath(maze, row, col, newx, newy, output, visited);
        // backtrtacking
        output.pop_back();
        visited[newx][newy] = false;
    }
}

int main()
{
    int maze[4][4] = {
        {1, 0, 0, 0},
        {1, 1, 0, 0},
        {1, 1, 1, 0},
        {1, 1, 1, 1}};
    int row = 4;
    int col = 4;

    int srcx = 0;
    int srcy = 0;
    string output = "";

    // create visited 2D ARRAY
    vector<vector<bool>> visited(row, vector<bool>(col, false));
    if (maze[0][0] == 0)
    {
        // src position is closed , that means no RAT cannot move
        cout << " No Path Exists" << endl;
    }
    else
    {
        visited[srcx][srcy] = true;
        printAllpath(maze, row, col, srcx, srcy, output, visited);
    }

    // string str = "abc";
    // int index = 0;
    // printPermutation(str, index);
    return 0;
}
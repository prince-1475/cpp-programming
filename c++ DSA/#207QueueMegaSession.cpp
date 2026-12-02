#include <iostream>
#include <queue>
#include <vector>
using namespace std;
// LEETCODE: 341. Flatten Nested List Iterator
class NestedInteger
{
public:
    // Return true if this NestedInteger holds a single integer, rather than a nested list.
    bool isInteger() const;

    // Return the single integer that this NestedInteger holds, if it holds a single integer
    // The result is undefined if this NestedInteger holds a nested list
    int getInteger() const;

    // Return the nested list that this NestedInteger holds, if it holds a nested list
    // The result is undefined if this NestedInteger holds a single integer
    const vector<NestedInteger> &getList() const;
};
/**
 * // This is the interface that allows for creating nested lists.
 * // You should not implement it, or speculate about its implementation
 * class NestedInteger {
 *   public:
 *     // Return true if this NestedInteger holds a single integer, rather than a nested list.
 *     bool isInteger() const;
 *
 *     // Return the single integer that this NestedInteger holds, if it holds a single integer
 *     // The result is undefined if this NestedInteger holds a nested list
 *     int getInteger() const;
 *
 *     // Return the nested list that this NestedInteger holds, if it holds a nested list
 *     // The result is undefined if this NestedInteger holds a single integer
 *     const vector<NestedInteger> &getList() const;
 * };
 */

class NestedIterator
{

    queue<int> flattenQ;
    void flatten(vector<NestedInteger> &nestedList)
    {
        for (auto item : nestedList)
        {
            if (item.isInteger())
            {
                // for now item is an intance of NestedInteger class
                flattenQ.push(item.getInteger());
            }
            else
            {
                flatten(item.getList());
            }
        }
    }

public:
    NestedIterator(vector<NestedInteger> &nestedList)
    {
        flatten(nestedList);
    }

    int next()
    {
        int front = flattenQ.front();
        flattenQ.pop();
        return front;
    }

    bool hasNext()
    {
        return !flattenQ.empty();
    }
};

/**
 * Your NestedIterator object will be instantiated and called as such:
 * NestedIterator i(nestedList);
 * while (i.hasNext()) cout << i.next();
 */

// ----------------------------------------------------------------------------------------------------

// LEETCODE: 649 Dota2 Senate
class Solution
{
public:
    string predictPartyVictory(string senate)
    {
        queue<int> radiantQ, direQ;
        int position = 0;
        for (; position < senate.size(); position++)
        {
            char senator = senate[position];
            if (senator == 'R')
                radiantQ.push(position);
            if (senator == 'D')
                direQ.push(position);
        }

        while (!radiantQ.empty() && !direQ.empty())
        {
            int rFront = radiantQ.front();
            radiantQ.pop();

            int dFront = direQ.front();
            direQ.pop();
            // simulating voting
            if (rFront < dFront)
            {
                /// means R will ban D
                radiantQ.push(position++);
            }
            else
            {
                // means D will ban R
                direQ.push(position++);
            }
        }
        if (!radiantQ.empty())
            return "Radiant";
        return "Dire";
    }
};
// STEP BY KNIGHT
class Solution
{
public:
    bool explore(pair<int, int> &front, pair<int, int> &dest, queue<pair<int, int>> &q, vector<vector<bool>> &vis, int &N)
    {

        int x[] = {-1, -1, 1, 1, 2, 2, -2, -2};
        int y[] = {2, -2, 2, -2, 1, -1, 1, -1};
        for (int i = 0; i < 8; i++)
        {
            // exploriong path || child
            int newX = front.first + x[i];
            int newY = front.second + y[i];
            if (newX < 0 || newX >= N || newY < 0 || newY >= N || vis[newX][newY])
                continue;

            if (make_pair(newX, newY) == dest)
                return true;

            q.push({newX, newY});
            vis[newX][newY] = true;
        }
        return false; // i have no reached destination
    }
    int minStepToReachTarget(vector<int> &knightPos, vector<int> &targetPos, int N)
    {
        // Code here
        pair<int, int> src = {knightPos[0] - 1, knightPos[1] - 1};
        pair<int, int> dest = {targetPos[0] - 1, targetPos[1] - 1};
        if (src == dest)
            return 0;

        queue<pair<int, int>> q;
        q.push(src);
        q.push({-1, -1}); // kind of null pointer
        vector<vector<bool>> vis(N, vector<bool>(N, false));
        vis[src.first][src.second] = true;
        int step = 1;
        // normal level order traversal
        while (!q.empty())
        {
            auto front = q.front();
            q.pop(); 

            if (front == make_pair(-1, -1))
            {
                step++;
                if (!q.empty())
                    q.push({-1, -1});
            }
            else
            {
                if (explore(front, dest, q, vis, N))
                    return step;
            }
        }
        return -1;
    }
};
int main()
{

    return 0;
}
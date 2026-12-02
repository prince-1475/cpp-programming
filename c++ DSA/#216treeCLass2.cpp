#include <iostream>
#include <vector>
#include <limits.h>
#include <string>
#include <queue>
using namespace std;

//   Definition for a binary tree node.
struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    int getheight(TreeNode *root)
    {

        if (root == NULL)
        {
            return 0;
        }
        int leftDepth = getheight(root->left);
        int rightDepth = getheight(root->right);
        int ans = max(leftDepth, rightDepth) + 1;
        return ans;
    }

    bool isBalanced(TreeNode *root)
    {
        // base case
        if (root == NULL)
        {
            // empty treeis alredy main balanced
            return true;
        }
        // current node ans
        int leftHeight = getheight(root->left);
        int rightHeight = getheight(root->right);
        int absDiff = abs(leftHeight - rightHeight);
        if (absDiff > 1)
        {
            // not balanced
            return false;
        }
        else
        {
            // curerent node is 100% balanced
            //  else recursion can handel it
            // left Ans
            bool leftAns = isBalanced(root->left);
            // rightAns
            bool rightAns = isBalanced(root->right);
            if (leftAns == true && rightAns == true)
            {
                return true;
            }
            else
            {
                return false;
            }
        }
    }
};
 // -
class Solution1
{

public:
    TreeNode *lowestCommanAncestor(TreeNode *root, TreeNode *p, TreeNode *q)
    {
        if (root == NULL)
        {
            return NULL;
        }
        if (root == p)
        {
            return p;
        }
        if (root == q)
        {
            return q;
        }
        TreeNode *leftAns = lowestCommanAncestor(root->left, p, q);
        TreeNode *rightAns = lowestCommanAncestor(root->right, p, q);

        if (leftAns == NULL && rightAns == NULL)
        {
            return NULL;
        }
        else if (leftAns != NULL && rightAns == NULL)
        {
            return leftAns;
        }
        else if (leftAns == NULL && rightAns != NULL)
        {
            return rightAns;
        }
        else
        {
            // leftAns != NULL && rightAns != NULL
            // current node is the LCA
            return root;
        }
    }
};

class Solution2
{
public:
    bool solve(TreeNode *root, int target, int sum)
    {
        // base case
        if (root == NULL)
        {
            return false;
        }
        //  current node-1 case
        sum = sum + root->val;
        // if a leaf node then check for target
        if (root->left == NULL && root->right == NULL)
        {
            if (sum == target)
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        //  else can recursion  handle it
        bool leftAns = solve(root->left, target, sum);
        bool rightAns = solve(root->right, target, sum);
        return leftAns || rightAns;
    }
    bool hasPathSum(TreeNode *root, int targetSum)
    {
        int sum = 0;
        bool ans = solve(root, targetSum, sum);
        return ans;
    }
};

class Solution3
{
public:
    void solve(TreeNode *root, int target, int sum, vector<int> &temp, vector<vector<int>> &ans)
    {
        if (root == NULL)
        {
            return;
        }
        //  current node pr
        sum = sum + root->val;
        temp.push_back(root->val);

        // leaf node
        if (root->left == NULL && root->right == NULL)
        {
            if (sum == target)
            {
                ans.push_back(temp);
                temp.pop_back();
                return;
            }
        }
        solve(root->left, target, sum, temp, ans);
        solve(root->right, target, sum, temp, ans);

        // optional / mandatory
        temp.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode *root, int targetSum)
    {
        int sum = 0;
        // path
        vector<int> temp;
        vector<vector<int>> ans;
        solve(root, targetSum, sum, temp, ans);
        return ans;
    }
};
int main()
{
    return 0;
}

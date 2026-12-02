#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <limits.h>
#include <unordered_map> 
 
#include<bits/stdc++.h>

using namespace std;

//  Definition for a binary tree node.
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
  void createMapping(unordered_map<int, int> &valueToIndex, vector<int> inorder)
  {
    for (int i = 0; i < inorder.size(); i++)
    {
      int element = inorder[i];
      int index = i;
      valueToIndex[element] = index;
    }
  }

  int getIndexInorder(vector<int> inorder, int target)
  {
    for (int i = 0; i < inorder.size(); i++)
    {
      if (inorder[i] == target)
      {
        return i;
      }
    }
    return -1;
  }

  TreeNode *constructTree(unordered_map<int, int> &valMap, vector<int> &preorder, vector<int> &inorder, int &preOrderIndex, int inorderStart, int inorderEnd, int size)
  { // base case
    if (preOrderIndex >= size)
    {
      return NULL;
    }
    if (inorderStart > inorderEnd)
    {
      return NULL;
    }

    // process the first element of preorder das a root
    // step1: get element from preorder and create root node for it
    int element = preorder[preOrderIndex];
    preOrderIndex++;
    TreeNode *root = new TreeNode(element);
    // step 2  find this element inside inorder and call for lefy and right
    int elementIndexInsideInorder = valMap[element];
    // inorder left part -> index inorderStart to elementIndexInsideInorder-1
    //  inorder right  part -> index elementIndexInsideInorder+1 to inorderEnd
    root->left = constructTree(valMap, preorder, inorder, preOrderIndex, inorderStart, elementIndexInsideInorder - 1, size);
    root->right = constructTree(valMap, preorder, inorder, preOrderIndex, elementIndexInsideInorder + 1, inorderEnd, size);
    return root;
  }
  TreeNode *buildTree(vector<int> &preorder, vector<int> &inorder)
  {
    int preIndex = 0;
    int inorderStart = 0;
    int inorderEnd = inorder.size() - 1;
    int size = inorder.size();
    unordered_map<int, int> valMap;
    createMapping(valMap, inorder);
    TreeNode *root = constructTree(valMap, preorder, inorder, preIndex, inorderStart, inorderEnd, size);
    return root;
  }
};

// Tree node
struct Node
{
  int data;
  Node *left;
  Node *right;
};

// utility function to create a new tree Node
Node *newNode(int val)
{

  Node *temp = new Node;
  temp->data = val;
  temp->left = NULL;
  temp->right = NULL;

  return temp;
}

// function to build tree
Node *buildTree(string str)
{
  // corner case
  if (str.length() == 0 || str[0] == 'N')
    return NULL;

  // creating vector of strings from input
  // string after splitting by space
  vector<string> ip;

  istringstream iss(str);
  for (string str; iss >> str;)
         ip.push_back(str);
  /// create the  root of thr tree
  Node *root = newNode(stoi(ip[0]));

  // push the root to the tree
  Node *root = newNode(stoi(ip[0]));
  // push the root to the queue
  queue<Node *> queue;
  queue.push(root);

  // starting from the second element
  int i = 1;
  while (!queue.empty() && i < ip.size())
  {
    // get and remove the front of the queue
    Node *currNode = queue.front();
    queue.pop();
    // Get the current Node 's value from the strin g
    string currVal = ip[i];

    // if the left child is not null
    if (currVal != "N")
    {
      // create the left child for the current  node
      currNode->left = newNode(stoi(currVal));

      // push it to the queue
      queue.push(currNode->left);
    }

    // for the right child is not full
    if (currVal != "N")
    {
      // create the right child for the current node
      currNode->right = newNode(stoi(currVal));

      // push it to the queue
      queue.push(currNode->right);
    }
    i++;
  }
  return root;
};

class Solution
{
public:
  // function to return the list of nodes visible from the top view
  //  from  left to right in binary tree
  vector<int> topView(Node *root)
  {
    queue<pair<Node *, int>> q;
    // to maintain intial state
    q.push(make_pair(root, 0));
    unordered_map<int, Node *> distMap;
    int minDist = INT_MAX;
    int maxDist = INT_MIN;

    // rule -> left(-1), right (+1) in distance
    while (!q.empty())
    {
      pair<Node *, int> frontPair = q.front();
      q.pop();

      Node *frontNode = frontPair.first;
      int hd = frontPair.second;
      minDist = min(minDist, hd);
      maxDist = max(maxDist, hd);

      if (distMap.find(hd) == distMap.end())
      {
        // k iss distance k liye ab tk koi node
        // insert nahi hui h
        distMap[hd] = frontNode;
      }

      // left child
      if (frontNode->left != NULL)
      {
        q.push(make_pair(frontNode->left, hd - 1));
      }
      // right child
      if (frontNode->right != NULL)
      {
        q.push(make_pair(frontNode->right, hd + 1));
      }
    }

    vector<int> ans;
    for (int i = minDist; i <= maxDist; i++)
    {
      Node *temp = distMap[i];
      ans.push_back(temp->data);
    }
    return ans;
  }
};

//{ Driver Code Starts.

int main() {
    int tc;
    cin>>tc;
    cin.ignore(256, '\n');
    while (tc--) {
        string treeString;
        getline(cin, treeString);
        Solution ob;
        Node *root = buildTree(treeString);
        vector<int> vec = ob.topView(root);
        for(int x : vec)
            cout<<x<<" ";
        cout<<endl;
    }
    return 0;
}
// } Driver Code Ends
#include <iostream>
#include <vector>
#include <limits.h>
#include <string>
#include <queue>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node(int value)
    {
        data = value;
        left = NULL;
        right = NULL;
    }
};
// return root node of the tree
Node *buildTree()
{
    int val;
    cin >> val;
    if (val == -1)
    {
        return NULL;
    }
    else
    {
        Node *root = new Node(val);
        // 1 case solved and then handle by recursion
        root->left = buildTree();
        root->right = buildTree();
        return root;
    }
}
class Solution
{
public:
    int maxDepth(Node *root)
    {
        // base case
        if (root == NULL)
        {
            return 0;
        }
        int leftheight = maxDepth(root->left) + 1;
        int rightheight = maxDepth(root->right) + 1;
        int ans = max(leftheight, rightheight);
        return ans;
    }
    int diameterOfBinaryTree(Node *root)
    {
        // base case
        if (root == NULL)
        {
            return 0;
        }
        // LST + ROOT + RST
        int option1 = maxDepth(root->left) + maxDepth(root->right);
        int option2 = diameterOfBinaryTree(root->left);
        int option3 = diameterOfBinaryTree(root->right);
        int ans = max(option1, max(option2, option3));
        return ans;
    }
};

// NLR - preorer

void preOrderTraversal(Node *root)
{
    // base case
    if (root == NULL)
    {
        return;
    }
    // 1 case solved and then handle by recursion
    // N
    cout << root->data << " ";
    // L
    preOrderTraversal(root->left);
    // R
    preOrderTraversal(root->right);
}
// LNR - INORDER
void inOrderTraversal(Node *root)
{
    // base case
    if (root == NULL)
    {
        return;
    }
    // LNR
    // L
    inOrderTraversal(root->left);
    // N
    cout << root->data << " ";
    // R
    inOrderTraversal(root->right);
}
// LRN - POSTORDER
void postOrderTraversal(Node *root)
{
    // base case
    if (root == NULL)
    {
        return;
    }
    // LRN
    // L
    postOrderTraversal(root->left);
    // R
    postOrderTraversal(root->right);
    // N
    cout << root->data << " ";
}

void levelOrderTraversal(Node *root)
{
    // empty tree
    if (root == NULL)
    {
        return;
    }
    //   LOT
    queue<Node *> q;
    // initial state maintain
    q.push(root);
    // using NULL as a marker
    q.push(NULL);
    while (!q.empty())
    {
        Node *front = q.front();
        q.pop();
        if (front == NULL)
        {
            // all nodes are printed of the current level
            // goto next level or line
            cout << endl;
            // if q is empty then do not insert NULL -> we enter in infinite loop
            // if q non empty then insert NULL -> to indicate right most node or end of level
            if (!q.empty())
            {
                q.push(NULL);
            }
        }
        else
        {
            cout << front->data << " ";
            if (front->left != NULL)
            {
                q.push(front->left);
            }
            if (front->right != NULL)
            {
                q.push(front->right);
            }
        }
    }
}
int main()
{
    // 10 20 30 -1 -1 40 -1 -1 50 -1 60 -1 -1
    // 1 2 4 11 -1 -1 12 -1 -1 5 -1 -1 3 6 -1 -1 7 8 -1 -1 9 -1 -1
    Node *root = buildTree();
    // cout << endl;
    // cout << "Printing Preorder traversal: " << endl;
    // preOrderTraversal(root);

    // cout << endl
    // << "Printing Inorder traversal: " << endl;
    // inOrderTraversal(root);

    //  cout << endl
    //      << "Printing PostOrder traversal: " << endl;
    // postOrderTraversal(root);

    cout << endl
         << "Printing Level Order traversal: " << endl;
    levelOrderTraversal(root);
    return 0;
}
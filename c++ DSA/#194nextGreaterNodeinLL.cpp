#include<iostream>
#include<vector>
#include<stack>
using namespace std;

//  ListNode definition (assumed to be provided in the actual codebase):
struct ListNode {
    int val;    
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:

    
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> nums;
        
        // Convert linked list to array
        while (head) {
            nums.push_back(head->val);
            head = head->next;
        }

        int n = nums.size();
        vector<int> ans(n, 0);
        stack<int> st;   // store indexes

        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[i] > nums[st.top()]) {
                ans[st.top()] = nums[i];
                st.pop();
            }
            st.push(i);
        }

        return ans;
    }
};

 int main ( ){

    

    Solution sol;
    // Create linked list: 2 -> 1 -> 5
    ListNode* head = new ListNode(2);
    head->next = new ListNode(1);       
    head->next->next = new ListNode(5);
    vector<int> result = sol.nextLargerNodes(head);
    for (int val : result) {
        cout << val << " ";
    }

     return 0;
 }
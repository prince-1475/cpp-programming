

// //  TWO POINTERS APPROACH
// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode(int x) : val(x), next(NULL) {}
//  * };
//  */

// class Solution {
// public:
//     ListNode* swapNodes(ListNode* head, int k) {

//         ListNode* fast = head;

//         // Move fast to kth node from start
//         for(int i = 1; i < k; i++) {
//             fast = fast->next;
//         }

//         ListNode* firstK = fast; // kth from start
//         ListNode* slow = head;

//         // Move both pointers
//         while(fast->next != NULL) {
//             fast = fast->next;
//             slow = slow->next;
//         }

//         // slow is kth from end
//         swap(firstK->val, slow->val);

//         return head;
//     }
// };


// // RECURSIVE APPROACH

// class Solution {
// public:
//     ListNode* firstK = NULL;
//     int frontCount = 0;
//     int backCount = 0;
//     int K;

//     void dfs(ListNode* node) {
//         if(node == NULL)
//             return;

//         // forward traversal
//         frontCount++;
//         if(frontCount == K)
//             firstK = node;

//         dfs(node->next);

//         // backtracking (from end)
//         backCount++;
//         if(backCount == K) {
//             swap(firstK->val, node->val);
//         }
//     }

//     ListNode* swapNodes(ListNode* head, int k) {
//         K = k;
//         dfs(head);
//         return head;
//     }
// };
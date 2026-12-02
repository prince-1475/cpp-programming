// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
//  */
// class Solution {
// public:

//     // returns carry
//     int solve(ListNode* node) {
//         if (!node) return 0;

//         int carry = solve(node->next);

//         int val = node->val * 2 + carry;
//         node->val = val % 10;

//         return val / 10;
//     }

//     ListNode* doubleIt(ListNode* head) {

//         int carry = solve(head);

//         // extra carry becomes new head
//         if (carry) {
//             ListNode* newHead = new ListNode(carry);
//             newHead->next = head;
//             return newHead;
//         }

//         return head;
//     }
// };
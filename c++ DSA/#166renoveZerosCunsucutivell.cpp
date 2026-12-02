//  /**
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
//     ListNode* removeZeroSumSublists(ListNode* head) {

//         // Dummy node helps handle deletion from head
//         ListNode* dummy = new ListNode(0);
//         dummy->next = head;

//         unordered_map<int, ListNode*> prefixMap;
//         int prefixSum = 0;

//         // -------- First pass ----------
//         // Store LAST occurrence of each prefix sum
//         ListNode* curr = dummy;
//         while (curr) {
//             prefixSum += curr->val;
//             prefixMap[prefixSum] = curr;
//             curr = curr->next;
//         }

//         // -------- Second pass ----------
//         // Skip zero-sum ranges
//         prefixSum = 0;
//         curr = dummy;

//         while (curr) {
//             prefixSum += curr->val;
//             curr->next = prefixMap[prefixSum]->next;
//             curr = curr->next;
//         }

//         return dummy->next;
//     }
// };
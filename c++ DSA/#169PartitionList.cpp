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
//     ListNode* partition(ListNode* head, int x) {
        
//         // Dummy nodes for two partitions
//         ListNode lessDummy(0);
//         ListNode greaterDummy(0);

//         // Tails to build lists
//         ListNode* lessTail = &lessDummy;
//         ListNode* greaterTail = &greaterDummy;

//         ListNode* curr = head;

//         // Traverse original list
//         while (curr != nullptr) {
//             if (curr->val < x) {
//                 lessTail->next = curr;
//                 lessTail = lessTail->next;
//             } else {
//                 greaterTail->next = curr;
//                 greaterTail = greaterTail->next;
//             }
//             curr = curr->next;
//         }

//         // Important: end greater list
//         greaterTail->next = nullptr;

//         // Connect two lists
//         lessTail->next = greaterDummy.next;

//         // New head
//         return lessDummy.next;
//     }
// };
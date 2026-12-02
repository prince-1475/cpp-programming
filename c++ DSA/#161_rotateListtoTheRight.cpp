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
//     ListNode* rotateRight(ListNode* head, int k) {
        
//         // Edge cases
//         if (!head || !head->next || k == 0)
//             return head;

//         // Step 1: find length and tail
//         ListNode* tail = head;
//         int n = 1;

//         while (tail->next) {
//             tail = tail->next;
//             n++;
//         }

//         // Step 2: reduce k
//         k = k % n;
//         if (k == 0) return head;

//         // Step 3: make circular
//         tail->next = head;

//         // Step 4: find new tail
//         int steps = n - k - 1;
//         ListNode* newTail = head;

//         for (int i = 0; i < steps; i++)
//             newTail = newTail->next;

//         // Step 5: new head
//         ListNode* newHead = newTail->next;

//         // Step 6: break circle
//         newTail->next = NULL;

//         return newHead;
//     }
// };
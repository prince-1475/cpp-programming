// // recursive method


// class Solution {
// public:

//     int removeK(ListNode*& head, int k) {
//         if (head == NULL)
//             return 0;

//         int count = removeK(head->next, k) + 1;

//         if (count == k) {
//             ListNode* temp = head;
//             head = head->next;
//             delete temp;
//         }

//         return count;
//     }

//     ListNode* removeNthFromEnd(ListNode* head, int n) {
//         removeK(head, n);   // pass n here
//         return head;        // return updated head
//     }
// };

// // two pointer approach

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


//       class Solution {
// public:
//     ListNode* removeNthFromEnd(ListNode* head, int n) {
        
//         // dummy node handles deleting head safely
//         ListNode* dummy = new ListNode(0);
//         dummy->next = head;

//         ListNode* fast = dummy;
//         ListNode* slow = dummy;

//         // move fast n+1 steps ahead
//         for(int i = 0; i <= n; i++) {
//             fast = fast->next;
//         }

//         // move both pointers
//         while(fast != NULL) {
//             fast = fast->next;
//             slow = slow->next;
//         }

//         // delete node
//         ListNode* temp = slow->next;
//         slow->next = slow->next->next;
//         delete temp;

//         ListNode* newHead = dummy->next;
//         delete dummy;

//         return newHead;
//     }
// };
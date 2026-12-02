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
//     ListNode* oddEvenList(ListNode* head) {

//         // Edge cases
//         if(head == NULL || head->next == NULL)
//             return head;

//         ListNode* odd = head;            // 1st node
//         ListNode* even = head->next;     // 2nd node
//         ListNode* evenHead = even;       // save even start

//         // rearrange pointers
//         while(even != NULL && even->next != NULL) {

//             odd->next = even->next;  // link next odd
//             odd = odd->next;

//             even->next = odd->next;  // link next even
//             even = even->next;
//         }

//         // attach even list after odd list
//         odd->next = evenHead;

//         return head;
//     }
// };
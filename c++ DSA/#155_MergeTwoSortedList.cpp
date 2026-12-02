// class Solution {
// public:
//     ListNode* mergeTwoLists(ListNode* h1, ListNode* h2) {

//         ListNode* dummy = new ListNode(-1);
//         ListNode* tail = dummy;

//         while (h1 && h2) {
//             if (h1->val <= h2->val) {
//                 tail->next = h1;   // attach node
//                 h1 = h1->next;
//             } else {
//                 tail->next = h2;
//                 h2 = h2->next;
//             }
//             tail = tail->next;
//         }

//         // attach remaining list
//         if (h1) tail->next = h1;
//         if (h2) tail->next = h2;

//         return dummy->next;
//     }
// };
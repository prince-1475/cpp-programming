// //  THIS IS FOR LEETCODE LEETCODE DOESNT ALLOW CUNSUCUTIVE ZEROS IN THE INPUT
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
//     ListNode* mergeNodes(ListNode* head) {

//         ListNode* curr = head->next; // skip first zero
//         ListNode* write = head;      // position to store sums
//         int sum = 0;

//         while (curr != nullptr) {

//             if (curr->val != 0) {
//                 sum += curr->val;        // keep adding values
//             } else {
//                 // end of one segment
//                 write = write->next;     // move write pointer
//                 write->val = sum;        // store sum
//                 sum = 0;                 // reset
//             }

//             curr = curr->next;
//         }

//         // remove extra nodes after result
//         write->next = nullptr;

//         return head->next; // skip initial zero
//     }
// };

// // for code help allow cunsucutive zeros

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
//     ListNode* mergeNodes(ListNode* head) {

//         ListNode* curr = head->next; // skip first zero

//         // dummy head for result list
//         ListNode* dummy = new ListNode(0);
//         ListNode* tail = dummy;

//         int sum = 0;

//         while (curr != nullptr) {

//             if (curr->val != 0) {
//                 sum += curr->val;
//             } 
//             else {
//                 // end of a segment
//                 if (sum > 0) {
//                     tail->next = new ListNode(sum);
//                     tail = tail->next;
//                     sum = 0;
//                 }
//             }

//             curr = curr->next;
//         }

//         return dummy->next;
//     }
// };
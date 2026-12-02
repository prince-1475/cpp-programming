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
//     ListNode* reverseList(ListNode* head) {

//         ListNode* prev = NULL;
//         ListNode* curr = head;
//         ListNode* next = NULL;

//         while (curr != NULL) {
//             next = curr->next;   // save next node
//             curr->next = prev;   // reverse link
//             prev = curr;         // move prev forward
//             curr = next;         // move curr forward
//         }

//         return prev; // new head
//     }
// };

// // for codehelp website specific 


// #include <iostream>
// using namespace std;

// struct ListNode {
//     int val;
//     ListNode *next;
//     ListNode() : val(0), next(nullptr) {}
//     ListNode(int x) : val(x), next(nullptr) {}
// };

// class Solution {
// public:
//     ListNode* deleteDuplicates(ListNode* head) {

//         if (head == nullptr)
//             return head;

//         ListNode* curr = head;

//         while (curr != nullptr && curr->next != nullptr) {

//             if (curr->val == curr->next->val) {
//                 // remove duplicate node
//                 ListNode* temp = curr->next;
//                 curr->next = curr->next->next;
//                 delete temp;
//             }
//             else {
//                 curr = curr->next;
//             }
//         }

//         return head;
//     }
// };
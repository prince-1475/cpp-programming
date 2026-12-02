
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

//     // reverse linked list
//     ListNode* reverse(ListNode* head) {
//         ListNode* prev = NULL;
//         while (head) {
//             ListNode* nextNode = head->next;
//             head->next = prev;
//             prev = head;
//             head = nextNode;
//         }
//         return prev;
//     }

//     bool isPalindrome(ListNode* head) {
//         if (!head || !head->next)
//             return true;

//         // 1. Find middle
//         ListNode* slow = head;
//         ListNode* fast = head;

//         while (fast->next && fast->next->next) {
//             slow = slow->next;
//             fast = fast->next->next;
//         }

//         // 2. Reverse second half
//         ListNode* secondHalf = reverse(slow->next);

//         // 3. Compare halves
//         ListNode* firstHalf = head;
//         while (secondHalf) {
//             if (firstHalf->val != secondHalf->val)
//                 return false;

//             firstHalf = firstHalf->next;
//             secondHalf = secondHalf->next;
//         }

//         return true;
//     }
// };
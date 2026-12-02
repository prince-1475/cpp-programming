// struct ListNode {
//     int val;
//     ListNode *next;
//     ListNode() : val(0), next(nullptr) {}
//     ListNode(int x) : val(x), next(nullptr) {}
// };

// class Solution {
// public:

//     // Reverse linked list
//     // ListNode* reverse(ListNode* head) {
//         ListNode* prev = NULL;
//         while (head) {
//             ListNode* nextNode = head->next;
//             head->next = prev;
//             prev = head;
//             head = nextNode;
//         }
//         return prev;
//     }

//     ListNode* plusOne(ListNode* head) {
//         // 1. Reverse list
//         head = reverse(head);

//         ListNode* curr = head;
//         int carry = 1;   // we add +1

//         // 2. Add one with carry
//         while (curr && carry) {
//             int sum = curr->val + carry;
//             curr->val = sum % 10;
//             carry = sum / 10;

//             // if last node and carry still exists
//             if (!curr->next && carry) {
//                 curr->next = new ListNode(carry);
//                 carry = 0;
//             }

//             curr = curr->next;
//         }

//         // 3. Reverse back
//         return reverse(head);
//     }
// };
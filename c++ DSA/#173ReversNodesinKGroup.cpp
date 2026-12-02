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
//     ListNode* reverseKGroup(ListNode* head, int k) {
//         // step 1: check group og len k

//     int count = 0;
//     ListNode*temp = head;
//     while(temp != NULL && count < k){
//         temp = temp->next;
//         count++;
//     }
//     if ( count == k){
//         //  if gropup exists
//          ListNode*prev = NULL;
//         ListNode*curr = head;
//          ListNode*forward = NULL;
//         // i need to reverse only k nodes
//         int i = 0;
//         while(i<k){
//             forward = curr->next;
//             curr->next = prev;
//             prev = curr;
//             curr = forward;
//             i++;
//         }
//         // 1 group is revrsed else recursion can solve it
//        ListNode*recHead = reverseKGroup(forward, k);
//          // jjoin both  link lists
//         head->next = recHead;
//         // return starting node of the modiified list
//         return prev;
//     }
//     else {
//         // if group does not exists
//         return head;
//     }
//     }
// };

// // for codehelp web 

// struct Node {
//     int data;
//     Node* next;
//     Node(int x) : data(x), next(nullptr) {}
// };

// class Solution {
// public:
//     Node* reverseKGroup(Node* head, int k) {

//         // Step 1: check if k nodes exist
//         int count = 0;
//         Node* temp = head;

//         while (temp != NULL && count < k) {
//             temp = temp->next;
//             count++;
//         }

//         // Step 2: if k nodes exist, reverse them
//         if (count == k) {

//             Node* prev = NULL;
//             Node* curr = head;
//             Node* forward = NULL;

//             int i = 0;
//             while (i < k) {
//                 forward = curr->next;
//                 curr->next = prev;
//                 prev = curr;
//                 curr = forward;
//                 i++;
//             }

//             // Step 3: recursive call for remaining list
//             Node* recHead = reverseKGroup(forward, k);

//             // Step 4: connect reversed part with remaining list
//             head->next = recHead;

//             // Step 5: return new head
//             return prev;
//         }

//         // if fewer than k nodes remain
//         return head;
//     }
// };
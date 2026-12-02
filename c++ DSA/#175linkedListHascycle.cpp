// struct ListNode {
//     int val;
//     ListNode *next;
//     ListNode(int x) : val(x), next(nullptr) {}
// };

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
//     bool hasCycle(ListNode *head) {
//         // no cycle  -> fast == NULL
//         // YES , cycle -> slow == fast

//      ListNode* slow = head;
//        ListNode * fast = head;

//        while(fast!=NULL){
//         fast = fast -> next;
//         if(fast != NULL){
//             fast = fast -> next;
//             slow = slow ->next;

//             // check whether they are meeting
//             if(slow == fast){
//                 return true;

//             }
//         }
//        }

//        // if cycle has not present in link list then fast is become NUll so 
//        return false;



//     }
// };
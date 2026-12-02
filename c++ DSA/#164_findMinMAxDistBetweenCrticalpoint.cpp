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
//     vector<int> nodesBetweenCriticalPoints(ListNode* head) {

//         // Need at least 3 nodes
//         if (!head || !head->next || !head->next->next)
//             return {-1, -1};

//         ListNode* prev = head;
//         ListNode* curr = head->next;

//         int index = 1;          // current node index
//         int first = -1;         // first critical point index
//         int last = -1;          // last critical point index
//         int minDist = INT_MAX;

//         while (curr->next != NULL) {

//             bool isMax = (curr->val > prev->val &&
//                           curr->val > curr->next->val);

//             bool isMin = (curr->val < prev->val &&
//                           curr->val < curr->next->val);

//             // if critical point found
//             if (isMax || isMin) {

//                 if (first == -1)
//                     first = index;   // first critical point
//                 else {
//                     minDist = min(minDist, index - last);
//                 }

//                 last = index;
//             }

//             // move forward
//             prev = curr;
//             curr = curr->next;
//             index++;
//         }

//         // fewer than two critical points
//         if (first == last)
//             return {-1, -1};

//         int maxDist = last - first;

//         return {minDist, maxDist};
//     }
// };
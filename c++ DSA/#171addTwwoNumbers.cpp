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
//  ListNode* iterative(ListNode* l1, ListNode*l2){
//     auto ans = new ListNode(-1);
//     auto it = ans;
//     int c = 0;// carry
//     while(l1||l2||c){
//         int a = l1 ? l1->val : 0;
//         int b = l2 ? l2->val : 0;
//         int sum = a+b+c;
//         int digit = sum%10;
//         c=sum/10;

//    // stire the  digit in the ans ll
//          it->next = new ListNode(digit);
//        it = it->next;
//        l1 = l1 ? l1->next : 0;
//        l2 = l2 ? l2->next : 0;
//     }
//     return ans->next;
//  }

//  ListNode* recursive(ListNode* l1, ListNode* l2 ,int carry = 0){
//     if(!l1 && !l2 && !carry) return nullptr;
//     int a = l1? l1->val : 0;
//     int b = l2 ? l2->val : 0;
//     int sum = a+b+carry;
//     int digit = sum%10;
//     carry = sum/10;
//     ListNode* ans = new ListNode(digit);
//   ans->next =  recursive(l1 ?  l1 ->next : l1,l2 ?  l2->next : l2, carry);
//   return ans;
//  }
// class Solution {
// public:
//     ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
//     //    return iterative(l1,l2);
//         return recursive( l1, l2);
//     }
// };
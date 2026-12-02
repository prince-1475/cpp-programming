// #include <iostream>


// using namespace std;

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
// class Solution
// {
// public:
//     ListNode *partition(ListNode *head, int x)
//     {
//         ListNode *fp = new ListNode(-1);
//         ListNode *sp = new ListNode(-1);

//         auto fpTail = fp;
//         auto spTail = sp;

//         // step 1:
//         auto it = head;
//         while (it)
//         {
//             if (it->val < x)
//             {
//                 // first part
//                 fpTail->next = it;
//                 fpTail = fpTail->next;
//             }
//             else
//             {
//                 // second part
//                 spTail->next = it;
//                 spTail = spTail->next;
//             }
//             it = it->next;
//         }

//         // FP -> SP -> NULL

//         fpTail->next = sp->next;
//         spTail->next = 0;
//         return fp->next;
//     }
// };

// //  2  IN LEET CODE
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


// // 725 on leetcode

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
//     vector<ListNode*> splitListToParts(ListNode* head, int k) {
//           int N = 0 ; // total no. of nodes
//           auto it = head;
//            while(it){
//             N++, it = it-> next;

//            }
//            // determine size of each part
//            int idealPartSize = N/k;
//            int extraNodes = N%k; // divide part by part
//             vector<ListNode*> ans(k, nullptr);
//             it = head;
//             for(int i = 0; i<k && it; i++){
//                 ans[i] = it;
//                 int actualCurrentPartSize= idealPartSize + (extraNodes-- > 0 ? 1: 0);
//          for(int j = 0; j< actualCurrentPartSize - 1; j++)
//             it = it->next;

//    auto nextPartStarting = it->next;
//    it->next= nullptr;
//    it = nextPartStarting;

         
//             }
//             return ans;
//     }
// };




// /*
// // Definition for a Node.
// class Node {
// public:
//     int val;
//     Node* prev;
//     Node* next;
//     Node* child;
// };
// */

// // LEETCODE 430 flatten doubly ll

// class Solution {
// public:
//  Node *solve(Node*head){
//     if(!head) return NULL;
//     auto it = head;
//     auto tail = it;
//     while(it){
//         if(it->child){
//             auto childTail = solve(it->child);
//             // this is the core game
//             auto temp = it-> next;
//             it->next=it->child;
//             it->next->prev=it;
//             childTail->next=temp;
//             if(temp){
//             temp->prev= childTail;
                
//             }
//             it->child=NULL;
//             solve(it->child);
//         }
//         tail = it;
//          it = it->next;

//     }
//     return tail;
//  }

//     Node* flatten(Node* head) {
//         solve(head);
//         return head;
//     }
// };
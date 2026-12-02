// #include<iostream>
// using namespace std;
 
// // important solution  for interview 
// class Solution {
// public:
//     ListNode *getIntersectionNode(ListNode *h1, ListNode *h2) {

//         ListNode* p1 = h1;
//         ListNode* p2 = h2;

//         while(p1 != p2) {
//             p1 = (p1 == NULL) ? h2 : p1->next;
//             p2 = (p2 == NULL) ? h1 : p2->next;
//         }

//         return p1;   // intersection node or NULL
//     }
// };
// /** SOLUTION 1
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode(int x) : val(x), next(NULL) {}
//  * };
//  */
// class Solution {
// public:
//     ListNode *getIntersectionNode(ListNode *h1, ListNode *h2) {
//    auto temp1 = h1;
//    auto temp2=h2;
//    int ch1= 0;
//    int ch2 =0;
//         while(temp1!=NULL){
//         ch1++;
//         temp1=temp1->next;
        
//         } 
       
//         while(temp2!=NULL){
//         ch2++;
//         temp2=temp2->next;
//         } 

//         if(ch1>ch2){
//             for(int i = 0; i<ch1-ch2; i++){
//                 h1=h1->next;
//             }
//         }
//         else{
//             for(int i = 0; i<ch2-ch1; i++){
//                 h2=h2->next;
//             }
//         }

//      while(h1&&h2){
//         if(h1==h2){
//             return h1;
//         }
//          h1=h1->next;
//             h2=h2->next;
//      }

//     return NULL;

//     }
// };

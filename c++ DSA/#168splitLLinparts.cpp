//       /**
//   * Definition for singly-linked list.
//   * struct ListNode {
//   *     int val;
//   *     ListNode *next;
//   *     ListNode() : val(0), next(nullptr) {}
//   *     ListNode(int x) : val(x), next(nullptr) {}
//   *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//   * };
//   */
//  class Solution {
//  public:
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
//                 int actualCurrentPartSize = idealPartSize + (extraNodes-- > 0 ? 1: 0);
//          for(int j = 0; j< actualCurrentPartSize - 1; j++)
//             it = it->next;

//    auto nextPartStarting = it->next;
//    it->next= nullptr;
//    it = nextPartStarting;

         
//             }
//             return ans;
//     }
//  };
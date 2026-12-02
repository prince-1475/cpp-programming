// /*
// delete n nodes after m nodes
//   The input list will have at least one element
//   Node is defined as

// struct Node {
//     int data;
//     Node *next;

//     Node(int x) {
//         data = x;
//         next = NULL;
//     }
// };

// */class Solution {
// public:
//     Node* linkdelete(Node* head, int N, int M) {

//         Node* curr = head;

//         while (curr != NULL) {

//             // Skip M-1 nodes
//             for (int i = 1; i < M && curr != NULL; i++) {
//                 curr = curr->next;
//             }

//             if (curr == NULL)
//                 break;

//             // Delete next N nodes
//             Node* temp = curr->next;

//             for (int i = 0; i < N && temp != NULL; i++) {
//                 Node* del = temp;
//                 temp = temp->next;
//                 delete del;
//             }

//             // Connect list
//             curr->next = temp;

//             // Move forward
//             curr = temp;
//         }

//         return head;
//     }
// };

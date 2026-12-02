// // Definition for a Node.
// // class Node {
// // public:
// //     int val;
// //     Node* next;
// //     Node* random;

// //     Node(int _val) {
// //         val = _val;
// //         next = NULL;
// //         random = NULL;
// //     }
// // };

// class Solution {
// public: 

//    // firstly i create to next pointer list and then set random pointer waya node references so and handle some conditions
//     Node* copyRandomList(Node* head) {
//         if (head == NULL) return NULL;

//         // orignal list nodes to  -> new node mapping depp copy list
//         unordered_map<Node*, Node*> mp;

//         Node* temp = head;

//         // STEP 1: create copy nodes
//         while (temp) {
//             mp[temp] = new Node(temp->val);
//             temp = temp->next;
//         }

//         // STEP 2: conectt next and random using random pointer node references
//         temp = head;
//         while (temp) {
//             // copy(current)->next = copy(original->next)
//             mp[temp]->next = mp[temp->next];
//             mp[temp]->random = mp[temp->random];
//             temp = temp->next;
//         }

//         // return new head
//         return mp[head];
//     }
// };


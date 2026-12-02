// #include <iostream>
// #include <vector>
// #include <string>
// #include <limits.h>

// using namespace std;

// class Node
//  {
//     public:
//     int data;
//     Node *next;

//     Node(int d)
//     {
//         data = d;
//         next = NULL;
//     }
// };

// void InsertAtHead(int data, Node *&head, Node *&tail)
// {
//     Node *n = new Node(data);

//     if (head == NULL)
//     {
//         head = tail = n;
//         return;
//     }

//     n->next = head;
//     head = n;
// }

// void InsertAtTail(int data, Node *&head, Node *&tail)
// {
//     Node *n = new Node(data);

//     if (tail == NULL)
//     {
//         head = tail = n;
//         return;
//     }

//     tail->next = n;
//     tail = n;
// }
// void printLinkedList(Node *head)
// {

//     while (head != NULL)
//     {
//         cout << head->data << "->";
//         head = head->next;
//     }
//     cout << "NULL\n";
// }
// void searchingInLinkedList(Node *head, int target)
// {
//     Node *temp = head;

//     while (temp != NULL)
//     {
//         if (temp->data == target)
//         {
//             cout << "true  ";
//             return;
//         }

//         temp = temp->next;
//     }
//     cout << "false  ";
// }

// void oddNumPrinting(Node *head)
// {
//     Node *temp = head;

//     while (temp != NULL)
//     {
//         if (temp->data % 2 == 0)
//         {
//             cout << temp->data << " ";
//         }

//         temp = temp->next;
//     }
// }

// void evenNumPrinting(Node *head)
// {
//     Node *temp = head;

//     while (temp != NULL)
//     {
//         if (temp->data % 2 != 0)
//         {
//             cout << temp->data << " ";
//         }

//         temp = temp->next;
//     }
// }

// int FindMax(Node *head)
// {
//     int max = 0;
//     Node *temp = head;

//     while (temp != NULL)
//     {
//         if (temp->data > max)
//         {
//             max = temp->data;
//         }

//         temp = temp->next;
//     }
//     return max;
// }

// int FindMin(Node *head)
// {
//     int min = INT_MAX / 2;
//     Node *temp = head;

//     while (temp != NULL)
//     {
//         if (temp->data < min)
//         {
//             min = temp->data;
//         }

//         temp = temp->next;
//     }
//     return min;
// }

// void convertToCircularll(Node *&head, Node *&tail)
// {

//     Node *temp = head;
//     tail->next = head;
//     while (1)
//     {
//         cout << temp->data << " ";

//         if (temp->next == head)
//         {
//             return;
//         }
//         temp = temp->next;
//     }
// }

// int getLength(Node *head)
// {
//     Node *temp = head;
//     int length = 1;
//     while (temp->next != NULL)
//     {
//         length++;
//         temp = temp->next;
//     }
//     return length;
// }

// void insertAtPosition(Node *&head, Node *&tail, int position, int value)
// {

//     if (position == 1)
//     {
//         InsertAtHead(value, head, tail);
//         return;
//     }
//     int length = getLength(head);
//     if (position >= length)
//     {
//         InsertAtTail(value, head, tail);
//         return;
//     }
//     Node *newNode = new Node(value);
//     int count = 1;
//     Node *temp = head;

//     while (temp->next != NULL)
//     {

//         if (count == position - 1)
//         {

//             newNode->next = temp->next;
//             temp->next = newNode;
//             return;
//         }
//         count++;
//         temp = temp->next;
//     }
// }

// void deleteAtPosition(Node *&head, Node *&tail, int position)
// {

//     int length = getLength(head);

//     if (position > length)
//     {
//         return;
//     }
//     if (head == NULL && tail == NULL)
//     {
//         return;
//     }
//     if (head == tail && position == 1)
//     {
//         Node *temp = head;
//         head = NULL;
//         tail = NULL;
//         delete temp;
//         return;
//     }
//     // ll has multiple node but position 1;
//     if (position == 1)
//     {
//         Node *temp = head;
//         head = head->next;
//         temp->next = NULL;
//         delete temp;
//     }
//     // either you are delete middle nodes or the last node
//     else
//     {
//         // step1: setup previous
//         Node *previous = head;
//         for (int i = 1; i <= position - 2; i++)
//         {
//             previous = previous->next;
//         }

//         Node *current = previous->next;
//         Node *forward = current->next;

//         // 🔥 IMPORTANT: if deleting last node
//         if (current == tail)
//         {
//             tail = previous;
//         }

//         // update links
//         current->next = NULL;
//         previous->next = forward;

//         // delete node
//         delete current;
//     }
// }

// void reverseLinkList(Node *&head)
// {

//     if (head == NULL)
//     {
//         return;
//     }

//     Node *prev = NULL;
//     Node *curr = head;

//     while (curr != NULL)
//     {
//         Node *forward = curr->next;
//         curr->next = prev;
//         prev = curr;
//         curr = forward;
//     }
//     head = prev;
// }
// Node *reverseLinkListRecursively(Node *head, Node *prev)
// {
//     if (head == NULL)
//         return prev;

//     Node *next = head->next;
//     head->next = prev;

//     return reverseLinkListRecursively(next, head);
// }
// // RETURN THE MID NODE
// Node *getMidNode(Node *head)
// {
//     Node *slow = head;
//     Node *fast = head;

//     while (fast != NULL && fast->next != NULL)
//     {
//         slow = slow->next;
//         fast = fast->next->next;
//     }
//     return slow;
// }

// // CHECK LINKLIST PALIDROME OR NOT
// bool checkPaliDromeLL(Node *head)
// {
//     if (head == NULL || head->next == NULL)
//         return true;

//     // find length
//     int len = getLength(head);

//     // find mid
//     Node *tempMid = getMidNode(head);
//     Node *mid = NULL;

//     // even / odd (kept exactly as yours)
//     if (len & 1)
//         mid = tempMid->next;
//     else
//         mid = tempMid;

//     // reverse second half
//     reverseLinkList(mid);

//     // compare
//     Node *temp = head;
//     Node *temp2 = mid;

//     while (temp2 != NULL)
//     {
//         if (temp->data != temp2->data)
//         {
//             // restore list
//             reverseLinkList(mid);
//             return false;
//         }
//         temp = temp->next;
//         temp2 = temp2->next;
//     }

//     // 🔥 restore original linked list
//     reverseLinkList(mid);

//     return true;
// }

// // REVRSE NODES IN K - GROUP

// Node *reverseKGroup(Node *head, int k)
// {
//     // step 1: check group og len k

//     int count = 0;
//     Node *temp = head;
//     while (temp != NULL && count < k)
//     {
//         temp = temp->next;
//         count++;
//     }
//     if (count == k)
//     {
//         //  if gropup exists
//         Node *prev = NULL;
//         Node *curr = head;
//         Node *forward = NULL;
//         // i need to reverse only k nodes
//         int i = 0;
//         while (i < k)
//         {
//             forward = curr->next;
//             curr->next = prev;
//             prev = curr;
//             curr = forward;
//             i++;
//         }
//         // 1 group is revrsed else recursion can solve it
//         Node *recHead = reverseKGroup(forward, k);
//         // jjoin both  link lists
//         head->next = recHead;
//         // return starting node of the modiified list
//         return prev;
//     }
//     else
//     {
//         // if group does not exists
//         return head;
//     }
// }

// // cycle PRESENT OR NO IN LINK LIST
// bool hasCycle(Node *head)
// {
//     // no cycle  -> fast == NULL
//     // YES , cycle -> slow == fast

//     Node *slow = head;
//     Node *fast = head;

//     while (fast != NULL)
//     {
//         fast = fast->next;
//         if (fast != NULL)
//         {
//             fast = fast->next;
//             slow = slow->next;

//             // check whether they are meeting
//             if (slow == fast)
//             {
//                 return true;
//             }
//         }
//     }

//     // if cycle has not present in link list then fast is become NUll so
//     return false;
// }

// // REMOVE DUPLICATES IN SORTED LINK LIST 83

// Node *deleteDuplicates(Node *head)
// {

//     // empty ll
//     if (head == NULL)
//     {
//         return head;
//     }

//     // single node linked list
//     if (head->next == NULL)
//     {
//         return head;
//     }
//     // main logic
//     Node *prev = head;
//     Node *curr = head->next;
//     while (curr != NULL)
//     {
//         if (curr->data != prev->data)
//         {
//             curr = curr->next;
//             prev = prev->next;
//         }
//         else
//         {
//             // if val are equal
//             prev->next = curr->next;
//             curr->next = NULL;
//             delete curr;
//             // reintialize curr
//             curr = prev->next;
//         }
//     }
//     return head;
// }

// // ADD ONE IN LINK LIST 369 ON LEETCODE P

// Node *addOne(Node *head)
// {
//     head = reverseLinkListRecursively(head, NULL);

//     int carry = 1;
//     Node *temp = head;

//     while (temp != NULL)
//     {
//         int data = temp->data;
//         int sum = data + carry;
//         int digit = sum % 10;
//         carry = sum / 10;

//         // insert digit into current Node
//         temp->data = digit;

//         if (temp->next == NULL && carry > 0)
//         {
//             // i nned to create to extra Node
//             Node *newNode = new Node(carry);
//             // link new node
//             temp->next = newNode;
//             temp = newNode;
//         }
//         // move to next Node , other wise loop stuck in same position
//         temp = temp->next;
//     }
//     // step 3 again reverse to get the answer
//     head = reverseLinkListRecursively(head, NULL);
//     return head;
// }

// //  SORT IN ZERO ONES AND TWO IN LINKED LIST NOT  ON LEETCODE
// void InsertAtTail(Node *&toInsert, Node *&head, Node *&tail)
// {
//     // toInsert -> node to insert
//     // head -> zero one two  ll head
//     // tail -> zero one two  ll tail
//     // Node *n = new Node(data);

//     if (tail == NULL)
//     {
//         head = tail = toInsert;
//         return;
//     }

//     tail->next = toInsert;
//     tail = toInsert;
// }
// Node *segregate(Node *head)
// {
//     Node *zeroHead = NULL;
//     Node *zeroTail = NULL;

//     Node *oneHead = NULL;
//     Node *oneTail = NULL;

//     Node *twoHead = NULL;
//     Node *twoTail = NULL;

//     Node *temp = head;

//     while (temp != NULL)
//     {
//         // each node to do isolate appropriate LL
//         Node *toInsert = temp;
//         temp = temp->next;
//         toInsert->next = NULL;
//         // insert in appropriate link
//         if (toInsert->data == 0)
//         {
//             InsertAtTail(toInsert, zeroHead, zeroTail);
//         }
//         else if (toInsert->data == 1)
//         {
//             InsertAtTail(toInsert, oneHead, oneTail);
//         }
//         else if (toInsert->data == 2)
//         {
//             InsertAtTail(toInsert, twoHead, twoTail);
//         }
//         // need to temp -> next  no alredy move to next
//     }
//     // 3 linked list completed sepratly now merge all
//     if (zeroHead != NULL)
//     {
//         if (oneHead != NULL)
//         {
//             // connect zero ll and one ll
//             zeroTail->next = oneHead;
//             oneTail->next = twoHead;
//             return zeroHead;
//         }
//         else
//         {
//             // oneHead == NULL
//             zeroTail->next = twoHead;
//             return zeroHead;
//         }
//     }
//     else
//     {
//         // zeroHead == NULL;
//         if (oneHead != NULL)
//         {
//             oneTail->next = twoHead;
//             return oneHead;
//         }
//         else
//         {
//             // oneHead == NULL
//             return twoHead;
//         }
//     }
// }

// // LINKED LIST FIRST CYCLE NODE 142;
// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode(int x) : val(x), next(NULL) {}
//  * };
//  */
// // class Solution {
// // public:
// //     ListNode *detectCycle(ListNode *head) {
// //         unordered_map<ListNode*, bool> visited;
// //         ListNode* temp = head;
// //         while(temp != NULL){
// //           if(visited[temp] == true){
// //             return temp;
// //           }  else{
// //             visited[temp] = true;
// //             temp = temp ->next;  
// //           }
// //         }
// //         return NULL;
// //     }
// // };


// int main()
// {
//     Node *head = NULL;
//     Node *tail = NULL;

//     // InsertAtHead(1, head, tail);
//     // InsertAtHead(1, head, tail);
//     // InsertAtHead(0, head, tail);
//     // InsertAtHead(2, head, tail);
//     // InsertAtHead(0, head, tail);
//     // InsertAtHead(2, head, tail);
//     // InsertAtHead(2, head, tail);
//     InsertAtHead(1, head, tail);
//     InsertAtHead(20, head, tail);
//     InsertAtHead(30, head, tail);
//     InsertAtTail(44, head, tail);
//     InsertAtTail(44, head, tail);

//     // cout << "Before reverse: ";
//     // printLinkedList(head);

//     // head = reverseLinkListRecursively(head, NULL);

//     // cout << "After reverse:  ";
//     // printLinkedList(head);

//     // <-- FIND THE MID NODE OF LINK LIST -->

//     // Node * mid = getMidNode(head);
//     // cout << mid->data << endl;

//     // CHECK LINKLIST IS PALIDROME OR NOT

//     // cout <<checkPaliDromeLL(head);

//     // cout << "Before: ";
//     // printLinkedList(head);

//     // int k = 2;
//     // head = reverseKGroup(head, k);

//     // cout << "After reversing in groups of " << k << ": ";

//     // cout << hasCycle(head);

//     // head = deleteDuplicates(head);

//     // head = addOne(head);

//     // head = segregate(head);

//     printLinkedList(head);

//     return 0;

//     // printLinkedList(head);
//     // searchingInLinkedList(head, 1000);
//     // oddNumPrinting(head);
//     // evenNumPrinting(head);
//     // cout << FindMax(head);
//     // convertToCircularll(head, tail);
//     // cout << FindMin(head);

//     // insertAtPosition(head, tail, 2, 55);
//     //    printLinkedList(head);

//     // deleteAtPosition(head, tail, 6);
//     // reverseLinkList(head);
// }
 


// // // ll class 2
// // #include <iostream>
// // using namespace std;

// // class Node{
// //   public: 
// //   int data;
// //   Node* prev;
// //   Node* next;

// //   Node(int value) {
// //     data = value;
// //     prev = NULL;
// //     next = NULL;
// //   }
// // };

// // void insertAtHead(int value, Node* &head, Node* &tail) {
// //   //2 cases -> LL is empty / non-empty
// //   //empty wala case
// //   if(head == NULL && tail == NULL) {
// //     //iska mtlb, main firstb node create krne wala hu 
// //     Node* newNode = new Node(value);
// //     head = newNode;
// //     tail= newNode;
// //   }
// //   else {
// //     //LL is not empty
// //     Node* newNode = new Node(value);
// //     newNode->next = head;
// //     head -> prev = newNode;
// //     head = newNode;
// //   }
// // }

// // void print(Node* head) {
// //   Node* temp = head;
// //   while(temp != NULL) {
// //     cout << temp->data << "->";
// //     temp = temp ->next;
// //   }
// //   cout << "NULL"<<endl;
// // }

// // void printReverse(Node* tail) {
// //   Node* temp = tail;
// //   while(temp != NULL) {
// //     cout << temp->data <<"->";
// //     temp = temp->prev;
// //   }
// //   cout << "NULL" << endl;
// // }

// // void insertAtTail(int value, Node* &head, Node* &tail ){
// //   //2 case -> LL is empty or non-empty;
// //   if(head == NULL && tail == NULL) {
// //     //LL is empty
// //     //Step1: create a new node
// //     Node* newNode = new Node(value);
// //     //step2: head update
// //     head = newNode;
// //     //step3: tail update
// //     tail = newNode;
// //   }
// //   else {
// //     //LL is non-empty
// //     //step1: create a new node
// //     Node* newNode = new Node(value);
// //     //step3: connect newNode with tail node
// //     newNode->prev = tail;
// //     //step2: connect tail node with newNode
// //     tail->next = newNode;
// //     //step4: tail update
// //     tail = newNode;
// //   }
// // }

// // int getLength(Node* &head) {
// //   Node* temp = head;
// //   int count = 0;
// //   while(temp != NULL) {
// //     count++;
// //     temp = temp ->next;
// //   }
// //   return count;
// // }

// // void insertAtPosition(int position,int value, Node* &head, Node* &tail) {
// //   //3 cases -> leftmost end, rightmost end, middle me insert krna chahte ho
// //   int len = getLength(head);
// //   if(position == 1) {
// //     //insert leftmost me krna chahte h 
// //     insertAtHead(value, head,tail);
// //   }
// //   else if(position == len+1) {
// //     //rightmost end pr insert krna chahta hu
// //     //tail pr insert krna chahta hu
// //     insertAtTail(value, head, tail);
// //   }
// //   else {
// //     //middle me kisi poistion pr insert krna chahta hu 
// //     Node* temp = head;
// //     //fer main temp ko position-2 steps aage badhaya 
// //     for(int i=0; i<position-2; i++) {
// //       temp = temp ->next;
// //     }
// //     //create node
// //     Node* newNode = new Node(value);
// //     //forward pointer set
// //     Node* forward = temp->next;
// //     //pointers ko set krra hu 
// //     newNode->prev = temp;
// //     temp->next = newNode;
// //     forward->prev = newNode;
// //     newNode->next = forward;
// //   }
  

// // }

// // bool searchElement(Node* head, int target) {
// //   Node* temp = head;
// //   while(temp != NULL) {
// //     if(temp ->data == target) {
// //       return true;
// //     }
// //     temp = temp -> next;
// //   }
// //   //agar yaha tk pahuch gye, iska mtlb
// //  // LL poori travel krli h and target nahi mila
// //   return false;
// // }


// // void deleteFromPosition(int position, Node* &head, Node* &tail) {
// //   int length = getLength(head);
// //   //LL is empty
// //   if(head == NULL && tail == NULL) {
// //     cout << "no nodes to delete" << endl;
// //     return;
// //   }
// //   else if(head == tail) {
// //     //single node to delete
// //     Node* temp = head;
// //     head = NULL;
// //     tail = NULL;
// //     delete temp;
// //   }
// //   else if(position == 1) {
// //     //we want to delete head node
// //     Node* temp = head;
// //     head = head->next;
// //     head->prev = NULL;
// //     temp->next = NULL;
// //     delete temp;
// //   }
// //   else if(length == position) {
// //     //we want to delete the tail node
// //     Node* temp = tail;
// //     tail = temp->prev;
// //     tail->next = NULL;
// //     temp->prev = NULL;
// //     delete temp;
// //   }
// //   else {
// //     //we want to delete any other node than head and tail node
// //     Node* backward = head;
// //     for(int i=0; i<position-2; i++) {
// //       backward = backward -> next;
// //     }
// //     Node* curr = backward->next;
// //     Node* forward = curr->next;

// //     //pointers change
// //     backward->next = forward;
// //     forward->prev = backward;
// //     //curr ko isolate karna h 
// //     curr->prev = NULL;
// //     curr->next = NULL;
// //     //curr isolate ho chuka h 
// //     delete curr;

// //   }
// // }

// // int main() {
// //   Node* head = NULL;
// //   Node* tail = NULL;
// //   //cout << "hello" << endl;
// //   insertAtTail(10,head,tail);
// //   //10->NULL;
// //   insertAtTail(20,head,tail);
// //   //10->20->NULL;
// //   insertAtTail(30,head,tail);
// //   //10->20->30->NULL;
// //   //print(head);
// //   insertAtPosition(4, 420, head, tail);
// //   print(head);
// //   deleteFromPosition(4, head, tail);
// //   print(head);



// //   // insertAtHead(10,head,tail);
// //   // //10->NULL
// //   // insertAtHead(20,head,tail);
// //   // //20->10->NULL
// //   // insertAtHead(30,head,tail);
// //   // //30->20->10->NULL
// //   // print(head);
// //   // printReverse(tail);
// //   return 0;
// //}
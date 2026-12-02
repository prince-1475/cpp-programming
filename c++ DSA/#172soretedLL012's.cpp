struct Node {
    int data;
    Node *next;
    Node(int x) : data(x), next(nullptr) {}
};

class Solution {
public:
    Node* sortList(Node* head) {

        if (!head || !head->next)
            return head;

        // Dummy nodes
        Node zeroDummy(0), oneDummy(0), twoDummy(0);

        Node* zero = &zeroDummy;
        Node* one  = &oneDummy;
        Node* two  = &twoDummy;

        Node* curr = head;

        // Divide nodes into 3 lists
        while (curr != nullptr) {

            if (curr->data == 0) {
                zero->next = curr;
                zero = zero->next;
            }
            else if (curr->data == 1) {
                one->next = curr;
                one = one->next;
            }
            else {
                two->next = curr;
                two = two->next;
            }

            curr = curr->next;
        }

        // Connect lists
        zero->next = (oneDummy.next) ? oneDummy.next : twoDummy.next;
        one->next = twoDummy.next;
        two->next = nullptr;

        // New head
        return zeroDummy.next;
    }
};
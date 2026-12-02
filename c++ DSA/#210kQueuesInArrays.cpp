#include <iostream>
#include <vector>
using namespace std;


class kQueues {
    int n, k;

    int *arr;
    int *frontArr;
    int *rearArr;
    int *next;

    int freeSpot;

public:

    // Constructor
    kQueues(int K, int N) {

        k = K;
        n = N;

        arr = new int[n];
        frontArr = new int[k];
        rearArr = new int[k];
        next = new int[n];

        // Initialize queues as empty
        for (int i = 0; i < k; i++) {
            frontArr[i] = -1;
            rearArr[i] = -1;
        }

        // Create free list
        for (int i = 0; i < n - 1; i++) {
            next[i] = i + 1;
        }

        next[n - 1] = -1;

        freeSpot = 0;
    }

    // Enqueue
    bool enqueue(int queueNum, int value) {

        // Overflow
        if (freeSpot == -1) {
            return false;
        }

        // Get free index
        int index = freeSpot;

        // Move freeSpot ahead
        freeSpot = next[index];

        // First element
        if (frontArr[queueNum - 1] == -1) {
            frontArr[queueNum - 1] = index;
        }
        else {
            next[rearArr[queueNum - 1]] = index;
        }

        // Update next
        next[index] = -1;

        // Update rear
        rearArr[queueNum - 1] = index;

        // Insert value
        arr[index] = value;

        return true;
    }

    // Dequeue
    int dequeue(int queueNum) {

        // Underflow
        if (frontArr[queueNum - 1] == -1) {
            return -1;
        }

        // Get front index
        int index = frontArr[queueNum - 1];

        // Move front ahead
        frontArr[queueNum - 1] = next[index];

        // If queue becomes empty
        if (frontArr[queueNum - 1] == -1) {
            rearArr[queueNum - 1] = -1;
        }

        // Add removed index back to free list
        next[index] = freeSpot;
        freeSpot = index;

        return arr[index];
    }

    // Get front element
    int getFront(int queueNum) {

        if (frontArr[queueNum - 1] == -1) {
            return -1;
        }

        return arr[frontArr[queueNum - 1]];
    }

    // Check empty
    bool isEmpty(int queueNum) {

        return frontArr[queueNum - 1] == -1;
    }
};

int main (){


        kQueues q(3, 10);
        q.enqueue(1, 10);
        q.enqueue(1, 20);
        q.enqueue(2, 30);
        cout << q.dequeue(1) << endl; // Outputs 10
        cout << q.getFront(1) << endl; // Outputs 20
        cout << q.isEmpty(1) << endl; // Outputs 0 (false)
       



    return 0;
}
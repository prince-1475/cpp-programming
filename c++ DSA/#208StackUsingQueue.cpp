#include <iostream>
#include <queue>
#include <stack>


using namespace std;

class MyStack
{
private:
    queue<int> q1;
    queue<int> q2;

public:
    // Push element onto stack
    void push(int x)
    {

        // Step 1: Put new element into q2
        q2.push(x);

        // Step 2: Move all elements from q1 to q2
        while (!q1.empty())
        {
            q2.push(q1.front());
            q1.pop();
        }

        // Step 3: Swap q1 and q2
        swap(q1, q2);
    }

    // Remove top element
    int pop()
    {
        int topElement = q1.front();
        q1.pop();
        return topElement;
    }

    // Return top element
    int top()
    {
        return q1.front();
    }

    // Check if stack is empty
    bool empty()
    {
        return q1.empty();
    }
};



class MyQueue
{
private:
    stack<int> s1, s2;

public:
    void push(int x)
    {
        s1.push(x);
    }

    int pop()
    {
        if (s2.empty())
        {
            while (!s1.empty())
            {
                s2.push(s1.top());
                s1.pop();
            }
        }

        int front = s2.top();
        s2.pop();
        return front;
    }

    int peek()
    {
        if (s2.empty())
        {
            while (!s1.empty())
            {
                s2.push(s1.top());
                s1.pop();
            }
        }

        return s2.top();
    }

    bool empty()
    {
        return s1.empty() && s2.empty();
    }
};

int main()
{

    MyStack st;

    st.push(1);
    st.push(2);
    st.push(3);

    cout << st.top() << endl; // 3

    cout << st.pop() << endl; // 3

    cout << st.top() << endl; // 2

    cout << st.empty() << endl; // 0 (false)

    MyQueue queue;

    queue.push(1);
    queue.push(2);

    cout << queue.peek() << endl;  // 1
    cout << queue.pop() << endl;   // 1
    cout << queue.empty() << endl; // 0 (false)
    return 0;
}
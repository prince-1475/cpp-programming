#include <iostream>
#include <stack>
using namespace std;

class Stack
{
public:
    int *arr;
    int size;
    int top1;
    int top2;

    Stack(int capacity)
    {
        arr = new int[capacity];
        size = capacity;
        top1 = -1;
        top2 = size;
    }

    void push1(int value)
    {
        // if space availible , then push
        // else stackOverflow

        if (top2 - top1 == 1)
        {
            // stack overflow
            cout << "Stack Overflow" << endl;
        }
        else
        {
            // space availible
            top1++;
            arr[top1] = value;
        }
    }

    void push2(int value)
    {
        if (top2 - top1 == 1)
        {
            cout << "Stack Overflow" << endl;
        }
        else
        {
            top2--;
            arr[top2] = value;
        }
    }

    void pop1()
    {
        // if elemnt availible then pop
        // stack empty ?else stack underflow
        if (top1 == -1)
        {
            cout << "Stack Underflow" << endl;
        }
        else
        {
            arr[top1] = -1;
            top1--;
        }
    }

    void pop2()
    {
        if (top2 == size)
        {
            cout << "Stack Underflow" << endl;
        }
        else
        {
            arr[top2] = -1;
            top2++;
        }
    }

    void print()
    {
        cout << " Top1: " << top1 << endl;
        cout << " Top2: " << top2 << endl;
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    //     Stack(int capacity)
    //     {
    //         arr = new int[capacity];
    //         size = capacity;
    //         top = -1;
    //     }
    //     void push(int val)
    //     {
    //         if (top == size - 1)
    //         {
    //             // // stack is alrdy full if you insert then stack overflow
    //             cout << "stack overflow" << endl;
    //         }
    //         else
    //         { // normal case space availible
    //             top++;
    //             arr[top] = val;
    //         }
    //     }
    //     void pop()
    //     {
    //         if (top == -1)
    //         {
    //             // stack is empty, cannot pop in this case becuase no element for pop
    //             cout << "Stack UnderFlow" << endl;
    //         }
    //         else
    //         {
    //             // normal case
    //             arr[top] = -1;
    //             top--;
    //         }
    //     }
    //     int getSize()
    //     {
    //         return top + 1;
    //     }
    //     bool isEmpty()
    //     {
    //         if (top == -1)
    //         {
    //             return true;
    //         }
    //         else
    //         {
    //             return false;
    //         }
    //     }
    //     int getTop()
    //     {
    //         if (top == -1)
    //         {
    //             cout << " There is no element at the top Stack is Empty" << endl;
    //             return -1;
    //         }
    //         else
    //         {
    //             // normal case
    //             return arr[top];
    //         }
    //     }
    //     void print () {
    //         cout << " Printing Stack" << endl;
    //         for(int i = 0; i < size; i++){
    //             cout << arr[i] << " ";

    //         }
    //         cout << endl;
    //     }
};

void  insertATBottom(stack<int> &s, int value){
    //base case
    if(s.empty()){
        s.push(value);
        return;
    }

    int toppelem = s.top();
    s.pop();
    insertATBottom(s, value);

    // backtrack 
    s.push(toppelem);
}
 
void reverseStack(stack<int> &s){
    //base case
    if(s.empty()){

        return;
    }
    int top = s.top();
    s.pop();
    reverseStack(s);
    //back tracking
    insertATBottom(s, top);
}
    int main()
    {

        // stack<int> s;
        // s.push(10);
        // s.push(20);
        // s.push(30);

        // cout << s.size() << endl;
        // cout << s.empty() << endl;
        // // peak
        // cout << s.top() << endl;
        // // removal;
        // s.pop();
        // cout << s.top() << endl;

        // Stack s(5);
        // s.push(10);
        // s.push(20);
        // s.push(30);
        // s.push(40);
        // s.push(50);

        // // s.print();
        // // cout << s.getTop() << endl;
        // // cout << s.getSize() << endl;
        // // cout << s.isEmpty() << endl;
        // s.pop();
        // cout << s.getTop() << endl;

        // Stack s(5);
        // s.push1(10);
        // s.push1(20);
        // s.push2(30);
        // s.push2(40);

        // s.pop1();
        // s.print();
        //         stack<int> s;
        //         string name = "amitwala";
        //         for (int i = 0; i < name.size(); i++)
        //         {
        //             char ch = name[i];
        //             s.push(ch);
        //         }
        // // RETRIVAL
        //         while (!s.empty())
        //         {
        //             char ch = s.top();
        //             cout << ch << " ";
        //             s.pop();
        //         }
        //         cout << endl;

        stack<int> s;
        s.push(10);
        s.push(20);
        s.push(30);
        s.push(40);
        s.push(50);

        int value = 13;

        // insertATBottom(s, value);
        reverseStack(s);

        // traversal
        while (!s.empty())
        {
            int top = s.top();
            cout << top << " ";
            s.pop();
        }
        cout << endl;
        return 0;
    }
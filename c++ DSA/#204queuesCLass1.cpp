#include <iostream>
#include <queue>
using namespace std;

class Queue
{
public:
    int *arr;
    int size;
    int fornt;
    int rear;

    Queue(int capacity)
    {
        arr = new int[capacity];
        size = capacity;
        fornt = -1;
        rear = -1;
    }

    void push(int value)
    {
        //  overflow condition
        // first element
        //  normal case
        if (rear == size - 1)
        {
            cout << "Queue is full" << endl;
        }
        else if (fornt == -1 && rear == -1)
        {
            fornt++;
            rear++;
            arr[rear] = value;
        }
        else
        {
            rear++;
            arr[rear] = value;
        }
    }

    void pop()
    {
        if (fornt == -1 && rear == -1)
        {
            cout << "Queue Underflow" << endl;
        }
        else if (fornt == rear)
        {
            fornt = rear = -1;
        }
        else
        {
            fornt++;
        }
    }
    int getSize()
    {
        if (fornt == -1 && rear == -1)
        {
            return 0;
        }
        else
        {
            return rear - fornt + 1;
        }
    }
    bool checkEmpty()
    {
        if (fornt == -1 && rear == -1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    int getFrontElement(int value)
    {
        if (fornt == -1 && rear == -1)
        {
            cout << "There is no Element" << endl;
            return -1;
        }
        else
        {
            return arr[fornt];
        }
    }
    int getRearElement(int value)
    {
        if (fornt == -1 && rear == -1)
        {
            cout << "There is no Element" << endl;
            return -1;
        }
        else
        {
            return arr[rear];
        }
    }
};

class Deque
{
public:
    int *arr;
    int size;
    int front;
    int rear;

    Deque(int capacity)
    {
        arr = new int[capacity];
        size = capacity;
        front = -1;
        rear = -1;
    }
    void pushfront(int value)
    {
        // 3 cases overflow , empty Queue, me inseart - single element , normal

        if (front == 0)
        {
            cout << "overFlow" << endl;
        }
        else if (front == -1 && rear == -1)
        {
            front++;
            rear++;
            arr[front] = value;
        }
        else
        {
            front--;
            arr[front] = value;
        }
    }
    void pushBack(int value)
    {
        // 3 cases overflow, empty Queue, normal case
        if (rear == size - 1)
        {
            cout << "overFlow" << endl;
        }
        else if (front == -1 && rear == -1)
        {
            front++;
            rear++;
            arr[rear] = value;
        }
        else
        {
            rear++;
            arr[rear] = value;
        }
    }
    void popFornt()
    {
        // 3 cases : underFlow, single element, normal pop
        if (front == -1)
        {
            cout << "UnderFlow" << endl;
        }
        else if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {

            front++;
        }
    }
    void popBack()
    {
        // 3 cases : underFlow, single element, normal pop
        if (rear == -1)
        {
            cout << "UnderFlow" << endl;
        }
        else if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {

            rear--;
        }
    }

    void print()
    {
        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

class Cqueue{
public:
    int *arr;
    int size;
    int front;
    int rear;

    Cqueue(int capacity ) {
      arr = new int[capacity];
      size = capacity;
      front = -1;
      rear = -1;
    }

    void push(int value ) {
      //4 case:
      //overflow, q empty, circular nature, normal case
      if((front == 0 && rear == size-1) || (rear == front - 1 )) {
        cout << "Overflow" << endl;
      }
      else if(front == -1 && rear == -1) {
        front++;
        rear++;
        arr[rear] = value;
      }
      else if(rear == size-1 && front != 0) {
        rear = 0;
        arr[rear] = value;
      }
      else {
        //normal vase
        rear++;
        arr[rear] = value;
      }


    }

    void pop() {
      //4 cases:
      //underflow
      //single element
      //circular nature
      //normal case
      if(front == -1 && rear == -1) {
        cout << "underflow " << endl;
      }
      else if(front == rear) {
        arr[front] = -1;
        front = -1;
        rear = -1;
      }
      else if(front == size-1) {
        arr[front] = -1;
        front = 0;
      }
      else {
        //normal case
        arr[front] = -1;
        front++;
      }


    }

    int getFront() {
      if(front == -1) {
        cout << "There is no element";
        return -1;
      }
      else {
        int value = arr[front];
        return value;
      }
      
    }

    int getSize() {
      //dimaag lagega
      //empty case
      // case -> rear >= front
      //case -> rear < front
      if(front == -1 && rear == -1) {
        return 0;
      }
      else if(rear >= front) {
        return rear-front+1;
      }
      else {
         //case -> rear < front
         return size-front+rear+1;
      }
    }

    bool checkEmpty() {
      if(front == -1 && rear == -1) {
        return true;
      }
      else {
        return false;
      }

    }

    void print() {
      for(int i=0;  i<size; i++) {
        cout << arr[i] << " ";
      }
      cout << endl;
    }
};

class Cdeque{
  //circular deque
  public:
    int *arr;
    int size;
    int front;
    int rear;

    Cdeque(int capacity ) {
      arr = new int[capacity];
      size = capacity;
      front = -1;
      rear = -1;
    }
    
    void pushfront(int value) {
      //4 cases:
      //overflow, q empty, circular nature, normal case
      if((front == 0 && rear == size-1) || (rear == front - 1 )) {
        cout << "Overflow" << endl;
      }
      else if(front == -1 && rear == -1) {
        front++;
        rear++;
        arr[front] = value;
      }
      else if(front == 0 && rear != size-1) {
        front = size-1;
        arr[front] = value;
      }
      else {
        //normal vase
        front--;
        arr[front] = value;
      }

    }
  void pushBack(int value) {
      //4 case:
      //overflow, q empty, circular nature, normal case
      if((front == 0 && rear == size-1) || (rear == front - 1 )) {
        cout << "Overflow" << endl;
      }
      else if(front == -1 && rear == -1) {
        front++;
        rear++;
        arr[rear] = value;
      }
      else if(rear == size-1 && front != 0) {
        rear = 0;
        arr[rear] = value;
      }
      else {
        //normal vase
        rear++;
        arr[rear] = value;
      }
      
    }

    void popFront() {
      //4 cases:
      //underflow
      //single element
      //circular nature
      //normal case
      if(front == -1 && rear == -1) {
        cout << "underflow " << endl;
      }
      else if(front == rear) {
        arr[front] = -1;
        front = -1;
        rear = -1;
      }
      else if(front == size-1) {
        arr[front] = -1;
        front = 0;
      }
      else {
        //normal case
        arr[front] = -1;
        front++;
      }

    }

    void popBack() {
       //4 cases:
      //underflow
      //single element
      //circular nature
      //normal case
       if(front == -1 && rear == -1) {
        cout << "underflow " << endl;
      }
      else if(front == rear) {
        arr[rear] = -1;
        front = -1;
        rear = -1;
      }
       else if(rear == 0) {
         arr[rear] = -1;
         rear = size-1;

       }
       else {
         arr[rear] = -1;
         rear--;
       }

    }

     void print() {
       for(int i=0; i<size; i++) {
         cout << arr[i] << " ";
       }
       cout << endl;
     }
};

int
main()


{
    
     Cdeque dq(5);
  dq.pushfront(1);
  dq.pushBack(2);
  dq.pushBack(3);
  dq.pushBack(4);
  dq.pushBack(5);

  dq.print();

  
//     Cqueue cq(5);
//   cq.push(1);
//   cq.push(2);
//   cq.push(3);
//   cq.push(4);
//   cq.push(5);

//   cq.print();

//   cq.pop();
//   cq.pop();

//   cq.print();

//   cq.push(6);
//   cq.print();

//   cq.pop();
//   cq.print();

//   cq.pop();
//   cq.print();

//   cq.pop();
//   cq.print();

//   cq.pop();
//   cq.print();


    // Deque dq(7);
    // dq.print();
    // dq.pushfront(5);

    // dq.pushfront(7);
    // dq.pushBack(4);
    // dq.pushBack(3);
    // dq.pushBack(8);
    // dq.print();
    // dq.popFornt();
    // dq.print();

    // Queue q(5);
    // q.push(5);
    // q.push(51);
    // q.push(52);
    // q.push(53);
    // // check size
    // cout << " Size: " << q.getSize() << endl;
    // //check empty
    // if (q.checkEmpty())
    // {
    //     cout << "Queue is empty" << endl;
    // }
    // else
    // {
    //     cout << "Queue is  not empty" << endl;
    // }

    // // front element
    // cout << q.getFrontElement(5) << endl;
    // //last element
    // cout << q.getRearElement(5) << endl;
    // q.pop();
    // cout << q.getSize() << endl;

    // queue<int> q;
    // q.push(5);
    // q.push(51);
    // q.push(52);
    // q.push(53);
    // // check size
    //  cout<< " Size: " << q.size() << endl;

    //  //check empty
    //  if(q.empty()){
    //     cout<< "Queue is empty" << endl;
    //  }
    //  else {
    //     cout << "Queue is  not empty" << endl;
    //  }
    //  // front element
    //  cout << q.front() << endl;
    //  //last element
    //  cout << q.back() << endl;
    //  q.pop();
    //     cout << q.size() << endl;

    // DOUBLE ENDED QUEUE

    //   deque<int> d;
    //   d.push_front(5);
    //     d.push_back(6);
    //     d.pop_back();
    //     d.pop_back();
    //     cout << d.front() << endl;
    return 0;
}
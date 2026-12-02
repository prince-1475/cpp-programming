#include <iostream>
 
#include <queue>
using namespace std;

class RecentCounter {
public:
    queue<int> q;

    RecentCounter() {
        
    }
    
    int ping(int t) {
        // add current request
        q.push(t);

        // remove invalid(old) requests
        while (!q.empty() && q.front() < t - 3000) {
            q.pop();
        }

        // remaining requests are valid
        return q.size();
    }
};

 int main (){   
    RecentCounter* obj = new RecentCounter();
    cout << obj->ping(1) << endl;     // returns 1
    cout << obj->ping(100) << endl;   // returns 2
    cout << obj->ping(3001) << endl;  // returns 3
    cout << obj->ping(3002) << endl;  // returns 3
    

     return 0;
 }
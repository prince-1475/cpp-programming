 
 
 #include <stack>
#include <utility>
#include <iostream>
using namespace std;
class StockSpanner {
    stack<pair<int,int>> st;   // {price, span}

public:
    StockSpanner() {
    }

    int next(int price) {
        int span = 1;

        while (!st.empty() && st.top().first <= price) {
            span += st.top().second;
            st.pop();
        }

        st.push({price, span});
        return span;
    }
};

 int main (){
    StockSpanner spanner;
    cout << spanner.next(100) << endl; // returns 1
    cout << spanner.next(80) << endl;  // returns 1
    cout << spanner.next(60) << endl;  // returns 1
    cout << spanner.next(70) << endl;  // returns 2
    cout << spanner.next(60) << endl;  // returns 1
    cout << spanner.next(75) << endl;  // returns 4
    cout << spanner.next(85) << endl;  // returns 6

     return 0;
 }
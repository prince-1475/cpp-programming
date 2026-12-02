// class Solution {
// public:
//     int countReversals(string str) {
//         int n = str.length();
        
//         // If odd length → not possible
//         if (n % 2 != 0) return -1;
        
//         stack<char> st;
        
//         // Remove valid pairs
//         for (char c : str) {
//             if (c == '{') {
//                 st.push(c);
//             } else {
//                 if (!st.empty() && st.top() == '{') {
//                     st.pop(); // matched {}
//                 } else {
//                     st.push(c);
//                 }
//             }
//         }
        
//         // Count remaining
//         int m = 0, n2 = 0;
//         while (!st.empty()) {
//             if (st.top() == '{') m++;
//             else n2++;
//             st.pop();
//         }
        
//         // Apply formula
//         return (m + 1) / 2 + (n2 + 1) / 2;
//         //return ceil((double)m / 2) + ceil((double)n2 / 2);
//     }
// };
 

// this down  side code for specific code help website submission bug form codehelp.in


// class Solution {
// public:
//     int countReversals(string str) {
//         int n = str.length();

//         if (n % 2 != 0) return -1;

//         int open = 0, reversals = 0;

//         for (char c : str) {
//             if (c == '{') {
//                 open++;
//             } else if (c == '}') {
//                 if (open > 0) {
//                     open--;
//                 } else {
//                     reversals++;
//                     open = 1;
//                 }
//             }
//         }

//         return reversals + (open / 2);
//     }
// };
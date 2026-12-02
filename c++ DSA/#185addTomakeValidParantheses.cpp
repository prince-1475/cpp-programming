
//solution 1: stack approach
// #include <stack>

// int minAddToMakeValid(string s) {
//     stack<char> st;

//     for (char c : s) {
//         if (c == '(') {
//             st.push(c);
//         } else {
//             if (!st.empty() && st.top() == '(') {
//                 st.pop(); // matched
//             } else {
//                 st.push(c);
//             }
//         }
//     }

//     return st.size(); // remaining unmatched
// }



// counter approach




// class Solution {
// public:
//     int minAddToMakeValid(string s) {
//     int open = 0;          // unmatched '('
//     int operations = 0;    // insertions needed

//     for (char c : s) {
//         if (c == '(') {
//             open++;
//         } else { // c == ')'
//             if (open > 0) {
//                 open--;    // match it
//             } else {
//                 operations++; // need one '('
//             }
//         }
//     }

//     return operations + open; // add remaining ')'
// }
// };
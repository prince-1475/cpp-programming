// class Solution {
// public:
//     bool isValid(string s) {
//         stack<char> st;

//         for (char ch : s) {
//             st.push(ch);

//             // Check if top 3 form "abc"
//             if (st.size() >= 3) {
//                 char c = st.top(); st.pop();
//                 char b = st.top(); st.pop();
//                 char a = st.top(); st.pop();

//                 if (a == 'a' && b == 'b' && c == 'c') {
//                     // valid "abc", do nothing (removed)
//                 } else {
//                     // put them back if not "abc"
//                     st.push(a);
//                     st.push(b);
//                     st.push(c);
//                 }
//             }
//         }

//         return st.empty();
//     }
// };
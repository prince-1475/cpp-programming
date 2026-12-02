// class Solution {
// public:
//     string simplifyPath(string path) {
//         vector<string> st;
//         string temp;

//         for (int i = 0; i < path.size(); i++) {
//             if (path[i] == '/') {
//                 if (!temp.empty()) {
//                     if (temp == "..") {
//                         if (!st.empty()) st.pop_back();
//                     } 
//                     else if (temp != ".") {
//                         st.push_back(temp);
//                     }
//                     temp.clear();
//                 }
//             } else {
//                 temp += path[i];
//             }
//         }

//         // handle last part (if no trailing '/')
//         if (!temp.empty()) {
//             if (temp == "..") {
//                 if (!st.empty()) st.pop_back();
//             } 
//             else if (temp != ".") {
//                 st.push_back(temp);
//             }
//         }

//         // build result
//         string result = "/";
//         for (int i = 0; i < st.size(); i++) {
//             result += st[i];
//             if (i != st.size() - 1) result += "/";
//         }

//         return result;
//     }
// };
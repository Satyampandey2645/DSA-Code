// Balanced Brackets
#include <bits/stdc++.h>
using namespace std;

string isBalanced(string s) {
    stack<char> stk;
    
    for (char ch : s) {
        if (ch == '(' || ch == '[' || ch == '{') {
            stk.push(ch);
        } else {
            if (stk.empty()) {
                return "NO";  // Unmatched closing bracket
            }
            char x = stk.top();
            stk.pop();
            if ((ch == ')' && x != '(') || (ch == ']' && x != '[') || (ch == '}' && x != '{')) {
                return "NO";  // Mismatched bracket
            }
        }
    }
    
    return stk.empty() ? "YES" : "NO";  // Stack should be empty if balanced
}

int main() {
    string s;
    cin >> s;
    cout << isBalanced(s) << endl;
    return 0;
}

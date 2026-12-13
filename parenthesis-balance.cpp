#include <bits/stdc++.h>
using namespace std;

bool isBalanced(const string& expression) {
    stack<char> s;
    for (char ch : expression) {
        if (ch == '(') {
            s.push(ch);
        } else if (ch == ')') {
            if (s.empty()) return false;
            s.pop();
        }
    }

    return s.empty();
}


int main() {
    string input;
    getline(cin, input);

    if (isBalanced(input)) {
        cout << "Parenthesis are balanced\n";
    }else{
        cout << "Parenthesis are not balanced";
    }
    return 0;
}

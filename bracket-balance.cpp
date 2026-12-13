#include <bits/stdc++.h>
using namespace std;

bool isBalanced(const string& expression) {
    stack<char> s;
    for (char ch : expression) {
        if (ch == '(' || ch == '{' || ch == '[') {
            s.push(ch);
        } else if (ch == ')' || ch == '}' || ch == ']') {
            if (s.empty()) return false;
            char top = s.top();
            s.pop();

            if ((ch == ')' && top != '(') ||
            (ch == '}' && top != '{') ||
            (ch == ']' && top != '[')) {
                return false;
            }
        }
    }

    return s.empty();
}


int main() {
    string input;
    getline(cin, input);

    if (isBalanced(input)) {
        cout << "Brackets are balanced\n";
    }else{
        cout << "Bracket are not balanced";
    }
    return 0;
}

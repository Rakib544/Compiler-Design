#include<bits/stdc++.h>
using namespace std;

int main() {
    string input;
    getline(cin, input);

    if(input[input.size() - 1] == ';') {
        cout << "This line ends with semi-colon";
    }else {
        cout << "This line does not ends with semicolon";
    }
    return 0;
}
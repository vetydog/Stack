#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isPair(char open, char close) {
    return (open == '(' && close == ')') ||
        (open == '{' && close == '}') ||
        (open == '[' && close == ']');
}

int main() {
    string s;

    cout << "Enter string (end with ';'): ";
    getline(cin, s);

    stack<char> st;

    for (int i = 0; i < s.size() && s[i] != ';'; i++) {

        char c = s[i];

        if (c == '(' || c == '{' || c == '[') {
            st.push(c);
        }
        else if (c == ')' || c == '}' || c == ']') {

            if (st.empty() || !isPair(st.top(), c)) {
                cout << "Error in string up to: ";
                cout << s.substr(0, i + 1) << endl;
                return 0;
            }

            st.pop();
        }
    }

    if (st.empty()) {
        cout << "String is correct\n";
    }
    else {
        cout << "Error: missing closing bracket\n";
    }

}
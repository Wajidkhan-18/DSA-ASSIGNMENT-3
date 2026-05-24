#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isBalanced(string expr) {
    stack<char> st;

    for (int i = 0; i < expr.length(); i++) {
        char ch = expr[i];

        if (ch == '(' || ch == '[' || ch == '{') {
            st.push(ch);
        }
        else if (ch == ')' || ch == ']' || ch == '}') {
            if (st.empty()) {
                return false;
            }

            char topChar = st.top();
            if ((ch == ')' && topChar == '(') || 
                (ch == ']' && topChar == '[') || 
                (ch == '}' && topChar == '{')) {
                st.pop();
            } else {
                return false;
            }
        }
    }
    return st.empty(); 
}

int main() {
    string expr1 = "(a + [b* {c+d}])";
    string expr2 = "{a+(b-[c]}";

    cout << "Testing Expression 1: " << expr1 << endl;
    if (isBalanced(expr1)) {
        cout << "Result: Expression 1 is Balanced" << endl;
    } else {
        cout << "Result: Expression 1 is Not Balanced" << endl;
    }

    cout << "\nTesting Expression 2: " << expr2 << endl;
    if (isBalanced(expr2)) {
        cout << "Result: Expression 2 is Balanced" << endl;
    } else {
        cout << "Result: Expression 2 is Not Balanced" << endl;
    }

    return 0;
}

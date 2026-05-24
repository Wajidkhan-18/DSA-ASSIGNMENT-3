#include <iostream>
#include <stack>
#include <string>

using namespace std;

int evaluatePostfix(string expr) {
    stack<int> st;

    for (int i = 0; i < expr.length(); i++) {
        char ch = expr[i];

        if (isdigit(ch)) {
            st.push(ch - '0');
        } 
        else {
            int val2 = st.top();
            st.pop();

            int val1 = st.top();
            st.pop();

            switch (ch) {
                case '+': 
                    st.push(val1 + val2);
                    break;
                case '-': 
                    st.push(val1 - val2);
                    break;
                case '*': 
                    st.push(val1 * val2);
                    break;
                case '/': 
                    if (val2 == 0) {
                        cout << "Division by Zero Error!" << endl;
                        return -1;
                    }
                    st.push(val1 / val2);
                    break;
            }
        }
    }
    return st.top();
}

int main() {
    cout << "Evaluating \"23+\"     -> Result: " << evaluatePostfix("23+") << endl;
    cout << "Evaluating \"53*2+\"   -> Result: " << evaluatePostfix("53*2+") << endl;
    cout << "Evaluating \"842-*\"   -> Result: " << evaluatePostfix("842-*") << endl;
    cout << "Evaluating \"60/\"     -> Result: " << evaluatePostfix("60/") << endl;

    return 0;
}

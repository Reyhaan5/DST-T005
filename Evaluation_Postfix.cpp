#include <iostream>
#include <cctype>   // for is digit
#define SIZE 100   // max size
using namespace std;

int top = -1;           // -1 stack Initially Empty
int st[SIZE];           // stack for integers

void PUSH(int val) {
    if (top == SIZE - 1) {
        cout << "Stack Overflow !!!" << endl;
    } else {
        top++;
        st[top] = val;
        // cout << "Pushed: " << val << endl;
    }
}

int POP() {
    if (top == -1) {
        cout << "Stack Underflow !!!" << endl;
        return 0;
    } else {
        int val = st[top];
        top--;
        return val;
    }
}

int main() {
    char a[100];
    int n, i;

    cout << "Enter the length of POSTFIX Expression -> ";
    cin >> n;

    cout << "Enter the POSTFIX Expression -> ";
    for (i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        if (isdigit(a[i])) {//checks for digit

            PUSH(a[i] - '0');//to convert ascii value into int values
        } else {
            int x = POP();
            int y = POP();
            switch (a[i]) {
                case '+': {
                          int add = y+x;
                          PUSH(add);
                          break;
                          }
                case '-': {
                          int sub = y-x;
                          PUSH(sub);
                          break;
                          }
                case '*': {
                          int mul = y*x;
                          PUSH(mul);
                          break;
                          }
                case '/': {
                          int div = y/x;
                          PUSH(div);
                          break;
                          }
                case '%': {
                          int mod = y%x;
                          PUSH(mod);
                          break;
                          }
            }
        }
    }

    cout << "Result of Postfix Evaluation = " << POP() << endl;
    return 0;
}

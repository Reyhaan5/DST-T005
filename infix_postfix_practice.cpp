#include <string.h>

#include <cctype>
#include <iostream>
#define SIZE 100

char st[SIZE];
int top = -1;
int N = SIZE - 1;
void Push(char x);
char Pop();
char Peek();
using namespace std;

int main() {
  int index = -1;
  char q[100], p[100];
  cout << " eEnter INfIx Expression" << endl;
  cin >> q;
  int len = strlen(q);
  for (int i = 0; i < len; i++) {
    cout << q[i];
  }
  cout << endl;
  for (int i = 0; i < N; i++) {
    if (isalnum(q[i])) {
      p[++index] = q[i];
    } else if (q[i] == '(') {
      Push(q[i]);
    } else if (q[i] == ')') {
      while (Peek() != '(') {
        p[++index] = Pop();
      }
      if (Peek() == '(') {
        char temp = Pop();
      }
    } else {
      switch (q[i]) {
        case '^': {
          while (Peek() == '^') {
            p[++index] = Pop();
          }
          Push(q[i]);
          break;
        }
        case '/': {
          while (Peek() == '^' || Peek() == '/' || Peek() == '*') {
            p[++index] = Pop();
          }
          Push(q[i]);
          break;
        }
        case '*': {
          while (Peek() == '^' || Peek() == '/' || Peek() == '*') {
            p[++index] = Pop();
          }
          Push(q[i]);
          break;
        }
        case '+': {
          while (Peek() == '^' || Peek() == '/' || Peek() == '*' ||
                 Peek() == '+' || Peek() == '-') {
            p[++index] = Pop();
          }
          Push(q[i]);
          break;
        }
        case '-': {
          while (Peek() == '^' || Peek() == '/' || Peek() == '*' ||
                 Peek() == '+' || Peek() == '-') {
            p[++index] = Pop();
          }
          Push(q[i]);
          break;
        }
      }
    }
  }
  while (top != -1) {
    p[++index] = Pop();
  }
  for (int i=0; i < (index+1); i++){ cout<< p[i];}
  cout<<endl<<p<<endl;
  return 0;
}
void Push(char x) {
  if (top == N) {
    cout << "Max size Reached can't go any further" << endl;
  } else {
    top++;
    st[top] = x;
  }
}

char Pop() {
  char val;
  if (top == -1) {
    cout << "Can't Pop from an empty st " << endl;
  } else {
    cout << "Poped " << st[top] << endl;
    val = st[top];
    top--;
  }
  return val;
}

char Peek() {
  if (top == -1) {
    cout << " empty st " << endl;
  } else {
    return st[top];
  }
}

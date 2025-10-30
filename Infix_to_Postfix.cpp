//(A+B)*(C-D)
#include <iostream>
#include <string.h>
#include <cctype>   // for isdigit & isalnum
#define SIZE 100   // maq size
using namespace std;
/*
q = infix expression
p = postfix expression
s = stack
*/

int top = -1;           // -1 stack Initially Empty
char st[SIZE];           // stack for integers
int N = SIZE-1;
void PUSH(char val);
char POP();
char PEEK();

int main() {
    char p[100],q[100];
    int n, i;

    cout << "Enter the INFIX Expression  -> ";
    cin >> q;
    n = strlen(q);
    //char rb = '(';
    //PUSH(q[n-1],')');
    int index = 0;
    for (int i = 0; i < n; i++) {
        if (isalnum(q[i])) {
            p[index++] = q[i];
        }
        else if(q[i] == '('){
            PUSH(q[i]);
        }
        else if(q[i] == ')'){
            while(PEEK() != '(')
            {
                p[index++] = POP();
            }
            if(PEEK() == '(')
            POP();
        }
         else {

         switch (q[i]) {
                case '^': {
                          while(PEEK() == '^')
                          {
                                p[index++] = POP();
                          }
                            PUSH(q[i]);
                          break;
                          }
                case '/': {
                          while(PEEK() == '^' || PEEK() == '/' || PEEK() == '*')
                          {
                                p[index++] = POP();
                          }
                          PUSH(q[i]);
                          break;
                          }
                case '*': {
                          while(PEEK() == '^' || PEEK() == '/' || PEEK() == '*')
                          {
                                p[index++] = POP();
                          }
                          PUSH(q[i]);
                          break;
                          }
                case '-': {
                          while(PEEK() == '^' || PEEK() == '/' || PEEK() == '*' || PEEK() == '+' || PEEK() == '-')
                          {
                                p[index++] = POP();
                          }
                          PUSH(q[i]);
                          break;
                          }
                case '+': {
                          while(PEEK() == '^' || PEEK() == '/' || PEEK() == '*' || PEEK() == '+' || PEEK() == '-')
                          {
                                p[index++] = POP();
                          }
                          PUSH(q[i]);
                          break;
                          }

            } int value;

        }
    }
    while(top != -1)
    {
        p[index++] = POP();
    }

    cout << "Result of Infix to Postfix Conversion ;-" <<endl;
    for(int i=0;i<index;i++)
        cout<<p[i];
    return 0;
}

void PUSH(char val)
{
    if(top == N)
    {
        cout<<"Stack Overflow !!!"<<endl;
    }
    else
    {
        top++;
        st[top] = val;
        cout<<"Successfully pushed "<<st[top]<<" on to the stack"<<endl;
    }
}
char POP()
{
  char val ;
  if(top == -1)
  {
      cout<<"Stack  Underflow!!! "<<endl;
  }
  else
  {
      cout<<"Poped "<<st[top]<<" from the stack"<<endl;
      val = st[top];
      top--;
  }
  return val;
}
char PEEK()
{
    if(top == -1)
  {
      cout<<"Stack is Empty!!! "<<endl;
      return '#';
  }
  else
  {
      return st[top];
  }
}

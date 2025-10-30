#include <iostream>
#include <cctype>   // for is digit
#define SIZE 100   // max size
using namespace std;


int main() {
    char a[100];
    int x[100];
    int n, i;

    cout << "Enter the INFIX Expression[with ')' at the end ]  -> ";
    for (i = 0; i < n; i++) {
        cin >> x[i];
    }
    for (i = 0; i < n; i++) {
        cout << x[i];
    }
}

#include <iostream>
using namespace std;

int main() {
    float a, b;
    char op;

    cout << "First number: ";
    cin >> a;
    cout << "Operator (+ - * /): ";
    cin >> op;
    cout << "Second number: ";
    cin >> b;

    if (op == '+')
        cout << "Answer = " << a + b;
    else if (op == '-')
        cout << "Answer = " << a - b;
    else if (op == '*')
        cout << "Answer = " << a * b;
    else if (op == '/') {
        if (b == 0)
            cout << "Cannot divide by 0";
        else
            cout << "Answer = " << a / b;
    }
    else
        cout << "Invalid operator";

    return 0;
}

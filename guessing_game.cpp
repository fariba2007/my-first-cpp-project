#include <iostream>
using namespace std;

int main() {
    int secret = 69;
    int guess;
    int tries = 0;

    do {
        cout << "Guess the number: ";
        cin >> guess;
        tries++;

        if (guess > secret)
            cout << "Too high" << endl;
        else if (guess < secret)
            cout << "Too low" << endl;
    } while (guess != secret);

    cout << "Correct! Tries: " << tries << endl;

    return 0;
}

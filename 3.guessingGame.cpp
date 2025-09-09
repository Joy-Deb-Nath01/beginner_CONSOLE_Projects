#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secret = rand() % 5 + 1;
    int guess;

    cout << " Welcome to Guess the Number Game!" << endl;
    cout << "I have chosen a number between 1 and 5." << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess < secret) {
            cout << "Too Low! Try again." << endl;
        } else if (guess > secret) {
            cout << " Too High! Try again." << endl;
        } else {
            cout << " Correct! You guessed it!" << endl;
        }

    } while (guess != secret);

    return 0;
}

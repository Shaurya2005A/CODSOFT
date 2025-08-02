#include <iostream>
#include <cstdlib>   // srand, rand
#include <ctime>     // time

using namespace std;

int main() {
    // Seed the random number generator
    srand(static_cast<unsigned int>(time(nullptr)));

    const int minNumber = 1;
    const int maxNumber = 100;

    int secretNumber = rand() % (maxNumber - minNumber + 1) + minNumber;
    int guess = 0;
    int attempts = 0;

    cout << "Welcome to the Number Guessing Game!" << endl;
    cout << "Try to guess the secret number between "
         << minNumber << " and " << maxNumber << "." << endl;

    // Loop until the user guesses correctly
    do {
        cout << "Enter your guess: ";
        if (!(cin >> guess)) {
            // Handle invalid (non‑numeric) input
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Please enter a valid integer." << endl;
            continue;
        }
        attempts++;

        if (guess < secretNumber) {
            cout << "Too low. Try again." << endl;
        } else if (guess > secretNumber) {
            cout << "Too high. Try again." << endl;
        } else {
            cout << "Congratulations! You guessed the correct number in "
                 << attempts << " attempts!" << endl;
        }
    } while (guess != secretNumber);

    return 0;
}

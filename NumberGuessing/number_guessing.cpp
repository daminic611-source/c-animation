#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); // Seed random generator
    int number = rand() % 100 + 1; // Random number between 1-100
    int guess;

    cout << "Guess a number between 1 and 100:\n";

    while (true) {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess == number) {
            cout << "🎉 Correct! You guessed it!" << endl;
            break;
        }
        else if (guess < number) {
            cout << "Too low! Try again.\n";
        }
        else {
            cout << "Too high! Try again.\n";
        }
    }

    return 0;
}

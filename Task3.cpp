#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int choice;
    do {
        cout << "\n===== Number Guessing Game =====" << endl;
        cout << "1. Start New Game" << endl;
        cout << "2. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int number, guess, attempts = 0;

            // Seed random number generator
            srand(time(0));
            number = rand() % 100 + 1;  // Random number 1 to 100

            cout << "\nI have selected a number between 1 and 100." << endl;
            cout << "Try to guess it!" << endl;

            while (true) {
                cout << "Enter your guess: ";
                cin >> guess;
                attempts++;

                if (guess > number) {
                    cout << "Too high! Try again." << endl;
                }
                else if (guess < number) {
                    cout << "Too low! Try again." << endl;
                }
                else {
                    cout << "\nCongratulations! You guessed the number " << number << " correctly!" << endl;
                    cout << "Total attempts: " << attempts << endl;
                    break;
                }
            }
        }
        else if (choice == 2) {
            cout << "Exiting the game. Goodbye!" << endl;
        }
        else {
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 2);

    return 0;
}

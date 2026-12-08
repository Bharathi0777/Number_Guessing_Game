#include <iostream>
#include <random>
#include <limits>
using namespace std;

int main() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dist(1, 100);

    int bestScore = -1;
    char playAgain = 'y';

    cout << "=== Number Guessing Game ===" << endl;
    cout << "I picked a number between 1 and 100. Try to guess it!" << endl;

    while (playAgain == 'y' || playAgain == 'Y') {
        int secret = dist(gen);
        int guess = 0;
        int attempts = 0;

        cout << "\nNew Game Started! Guess the number (1-100)" << endl;

        while (true) {
            cout << "Enter your guess: ";
            if (!(cin >> guess)) {
                cout << "Invalid input! Please enter a number." << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (guess < 1 || guess > 100) {
                cout << "Please enter number between 1 and 100 only!" << endl;
                continue;
            }

            attempts++;

            if (guess < secret) {
                cout << "Too Low! Try higher." << endl;
            } else if (guess > secret) {
                cout << "Too High! Try lower." << endl;
            } else {
                cout << "Correct! You guessed it in " << attempts << " attempts!" << endl;
                if (bestScore == -1 || attempts < bestScore) {
                    bestScore = attempts;
                    cout << "New Best Score: " << bestScore << endl;
                } else {
                    cout << "Best Score this session: " << bestScore << endl;
                }
                break;
            }
        }

        cout << "Play again? (y/n): ";
        cin >> playAgain;
    }

    cout << "Thanks for playing! Best Score: " << bestScore << endl;
    return 0;
}

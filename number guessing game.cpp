// ==========================================
// NUMBER GUESSING GAME
// ==========================================
// Concepts used: variables, data types, cin, operators,
// conditions (if/else), loops, functions
// ==========================================

#include <iostream>   // needed for cin and cout
#include <cstdlib>    // needed for rand()
#include <ctime>      // needed for time() -> used to seed random numbers

using namespace std;

// ---------- FUNCTION ----------
// A function to generate a random number between min and max (inclusive)
int getRandomNumber(int minVal, int maxVal) {
    return minVal + rand() % (maxVal - minVal + 1);
}

int main() {

    // Seed the random number generator using current time
    // (without this, rand() would give the SAME number every time you run the program)
    srand(time(0));

    // ---------- VARIABLES ----------
    int secretNumber = getRandomNumber(1, 100); // computer picks a number between 1-100
    int guess = 0;                               // stores the player's guess
    int attempts = 0;                            // counts how many tries the player took
    bool hasWon = false;                         // tracks whether the player has guessed correctly

    cout << "=================================" << endl;
    cout << " Welcome to the Number Guessing Game!" << endl;
    cout << " I'm thinking of a number between 1 and 100." << endl;
    cout << "=================================" << endl;

    // ---------- LOOP ----------
    // Keep asking the player to guess until they get it right
    while (hasWon == false) {

        cout << "\nEnter your guess: ";
        cin >> guess; // take input from the player

        attempts++; // increase attempt count by 1 every time they guess

        // ---------- CONDITIONS ----------
        if (guess > secretNumber) {
            cout << "Too HIGH! Try a smaller number." << endl;
        }
        else if (guess < secretNumber) {
            cout << "Too LOW! Try a bigger number." << endl;
        }
        else {
            // guess == secretNumber
            hasWon = true;
            cout << "\nCorrect! The number was " << secretNumber << "." << endl;
            cout << "You guessed it in " << attempts << " attempts!" << endl;
        }
    }

    cout << "\nThanks for playing!" << endl;

    return 0;
}
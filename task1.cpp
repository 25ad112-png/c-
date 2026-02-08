#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {

    int randomNumber, guess;
    char playAgain;

    srand(time(0));   
    do {
        randomNumber = rand() % 100 + 1;  
        cout << "---- NUMBER GUESSING GAME ----\n";
        cout << "I have generated a number between 1 and 100.\n";
        cout << "Try to guess it!\n\n";

        do {
            cout << "Enter your guess: ";
            cin >> guess;

            if (guess > randomNumber) {
                cout << "Too HIGH! Try again.\n";
            }
            else if (guess < randomNumber) {
                cout << "Too LOW! Try again.\n";
            }
            else {
                cout << "Congratulations! You guessed the correct number.\n";
            }

        } while (guess != randomNumber);

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;
        cout << endl;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "Thank you for playing!\n";

    return 0;
}
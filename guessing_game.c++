#include<stdio.h>
using namespace std;
int main() {
    int number = 30;  
    int guess;
    int attempts = 0;
    cout << "******* Number Guessing Game *******" << endl;
    cout << "Guess the number between 1 and 50" << endl;
    while (true) {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;
        if (guess > number) {
            cout << "Too high!" << endl;
        }
		else if (guess < number) {
            cout << "Too low!" << endl;
        } 
		else {
            cout << "Correct! You guessed the number in "
                 << attempts << " attempts." << endl;
            break;
        }
    }
    return 0;
}


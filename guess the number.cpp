#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));               
    int secret = rand() % 10 + 1; 
    int guess;

    cout << "I have chosen a number between 1 and 10.\n";
    cout << "Try to guess it!\n";

    while (true) {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess == secret) {
            cout << "🎉 You won! Correct guess.\n";
            break;
        }
        else if (guess < secret) {
            cout << "Too small! Try again.\n";
        }
        else {
            cout << "Too big! Try again.\n";
        }
    }

    return 0;
}

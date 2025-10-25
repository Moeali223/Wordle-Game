#include <iostream>
#include <string>
using namespace std;

int main() {
    string secret = "APPLE";
    string guess;
    cout << "Welcome to Wordle!" << endl;

    for (int i = 0; i < 6; i++) {
        cout << "Enter your guess (" << 5 << " letters): ";
        cin >> guess;
        for (int j = 0; j < 5; j++) {
            if (guess[j] == secret[j]) cout << guess[j];
            else cout << "_";
        }
        cout << endl;
        if (guess == secret) {
            cout << "Congratulations, you guessed the word!" << endl;
            return 0;
        }
    }
    cout << "The word was: " << secret << endl;
    return 0;
}

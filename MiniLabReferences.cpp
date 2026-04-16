#include <iostream>
#include <string>
using namespace std;

// PROBLEM 1

void lowerCase(string &letter) {
    for (int i = 0; i < letter.length(); i++) {
        letter[i] = tolower(letter[i]);
    }
}

int main() {
    string userInput;
    cout << "Enter a string: ";
    getline(cin, userInput);

    lowerCase(userInput);
    cout << "Lowercase string: " << userInput << endl;
}

// ______________________________________________________

// PROBLEM 2

// void multiplyByTwo(int &num) {
//     num *= 2;
// }

// int main() {
//     int userInput;

//     cout << "Enter an integer: ";
//     cin >> userInput;

//     multiplyByTwo(userInput);

//     cout << "The new value is: " << userInput << endl;
// }

// ______________________________________________________

// PROBLEM 3

// int addRandomNum(int num) {
//     int randomValue = rand() % 101;
//     return num + randomValue;
// }

// int main()
// {
//     int userInput;
//     cout << "Enter an integer: ";
//     cin >> userInput;

//     int randomizedResult = addRandomNum(userInput);

//     cout << "Original Value: " << userInput << endl;
//     cout << "Randomized Value: " << randomizedResult << endl;
// }
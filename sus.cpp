// Jude and Dilpreet
// Bad story (good placement)
// Characters: Lil Nas X, Batman, Bane, Dunkin' Donuts employee

#include <iostream>
#include <string>
using namespace std;

void startAdventure() {
    cout << "Welcome to the adventure! You find yourself in a mysterious city.\n";
    cout << "You see a performer on the street, a mysterious figure lurking in the shadows, and a villain causing chaos nearby.\n";
    cout << "What do you do?\n";
    cout << "1. Approach the performer\n";
    cout << "2. Talk to the mysterious figure\n";
    cout << "3. Confront the villain\n";
    cout << "Enter your choice (1, 2, or 3): ";

    int choice;
    cin >> choice;

    if (choice == 1) {
        cout << "The performer invites you to join their act. Do you:\n";
        cout << "1. Join the performance\n";
        cout << "2. Politely decline\n";
        cin >> choice;

        if (choice == 1) {
            cout << "You and the performer put on an amazing show! The crowd loves it. You win!\n";
        } else {
            cout << "The performer respects your decision and gives you a token of appreciation. You win!\n";
        }
    } else if (choice == 2) {
        cout << "The mysterious figure asks for your help to stop the villain. Do you:\n";
        cout << "1. Agree to help\n";
        cout << "2. Refuse and walk away\n";
        cin >> choice;

        if (choice == 1) {
            cout << "You and the mysterious figure team up and defeat the villain. The city is safe again. You win!\n";
        } else {
            cout << "The mysterious figure goes alone to confront the villain. You feel guilty for not helping. The end.\n";
        }
    } else if (choice == 3) {
        cout << "The villain challenges you to a fight. Do you:\n";
        cout << "1. Fight the villain\n";
        cout << "2. Run away\n";
        cin >> choice;

        if (choice == 1) {
            cout << "You bravely fight the villain but are overpowered. However, help arrives just in time to save you. The end.\n";
        } else {
            cout << "You run into a nearby shop and meet a kind employee who offers you a snack. You win by enjoying a peaceful moment.\n";
        }
    } else {
        cout << "Invalid choice. The adventure ends here.\n";
    }
}

int main() {
    startAdventure();
    return 0;
}
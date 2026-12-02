
#include <iostream>
using namespace std;

// Function to display the menu
void viewMenu() {
    cout << "yor options:" << endl;
    cout << "1. Earn Points" << endl;
    cout << "2. Redeem Points" << endl;
    cout << "3. View Points Balance" << endl;
    cout << "4. Exit" << endl;
    cout << "Enter your choice: ";
}

// Function to add points to the balance
int earnPoints(int balance) {
    int points;

    cout << "Enter the number of points to earn: ";
    cin >> points;

    if (points > 0) {
        balance = balance + points;
        cout << points << " points have been earned!" << endl;
    }
    else {
        cout << "Please enter a valid number of points." << endl;
    }

    return balance;
}

// Function to subtract points from the balance
int redeemPoints(int balance) {
    int points;

    cout << "Enter the number of points to redeem: ";
    cin >> points;

    if (points > 0 && points <= balance) {
        balance = balance - points;
        cout << points << " points have been redeemed!" << endl;
    }
    else {
        cout << "Invalid amount or insufficient points!" << endl;
    }

    return balance;
}

// Function to display the current points balance
void displayPoints(int balance) {
    cout << "Your current reward points balance is: "
         << balance << " points." << endl;
}

int main() {

    // Set the initial reward points balance
    int balance = 100;

    int choice;

    // Repeat the menu until the user chooses to exit
    do {
        // Display the menu
        viewMenu();

        // Get the user's menu choice
        cin >> choice;

        // Check which option the user selected
        switch (choice) {

            case 1:
                // Earn additional points
                balance = earnPoints(balance);
                break;

            case 2:
                // Redeem existing points
                balance = redeemPoints(balance);
                break;

            case 3:
                // Display the current balance
                displayPoints(balance);
                break;

            case 4:
                // Exit the program
                cout << "Thank you for using the Reward Points System!"
                     << endl;
                break;

            default:
                // Handle invalid menu choices
                cout << "Invalid choice. Please select 1-4."
                     << endl;
        }

    } while (choice != 4);

    return 0;
}

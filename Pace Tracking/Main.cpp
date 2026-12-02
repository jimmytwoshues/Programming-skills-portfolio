#include <iostream>
using namespace std;

int main() {
    // array to store pace times for 7 days
    double pace[7];

    // Variables to calculate the average and fastest pace
    double total = 0;
    double average;
    double fastest;

    // Variable to count days under 7.30 minutes
    int count = 0;

    // loop to enter pace times for each day
    for (int i = 0; i < 7; i++) {
        cout << "Enter Jess's pace time for day "
             << i + 1 << ": ";
        cin >> pace[i];

        // Add each pace time to the total
        total = total + pace[i];

        // Count how many days were under 7.30
        if (pace[i] < 7.30) {
            count++;
        }
    }

    // average pace
    average = total / 7;

    // Find the fastest pace time
    fastest = pace[0];
    for (int i = 1; i < 7; i++) {
        if (pace[i] < fastest) {
            fastest = pace[i];
        }
    }

    // Display the average pace
    cout << "\nAverage pace for the week: "
         << average << " minutes" << endl;

    // Display the number of days under 7.30
    cout << "Days under 7 minutes 30 seconds: "
         << count << endl;

    // Display an appropriate message
    if (count > 0) {
        cout << "you have compleated the mile "
             << count << " days under 7.30" << endl;
    }
    else {
        cout << "have not reached under 7.30"
             << endl;
    }

    // Display the fastest pace
    cout << "Fastest pace time: "
         << fastest << " minutes" << endl;

    return 0;
}
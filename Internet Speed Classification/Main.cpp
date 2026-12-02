    #include <iostream>
    using namespace std;

    int main() {

        // declaring veriables
        int InternetSpeed;
        string descriptor;

        cout << "enter your download speed" << endl;
        cin >> InternetSpeed;


 
        if (InternetSpeed < 5) {
        descriptor = "Very Slow";
        }

        // Check if the download speed is between 5 and less than 25 Mbps
        else if (InternetSpeed < 25) {
        descriptor = "Basic broadband";
        }

        // Check if the download speed is between 25 and less than 50 Mbps
        else if (InternetSpeed < 50) {
        descriptor = "Standard broadband";
        }

        // Check if the download speed is between 50 and less than 100 Mbps
        else if (InternetSpeed < 100) {
        descriptor = "Fast broadband";
        }

        // Check if the download speed is between 100 and less than 500 Mbps
        else if (InternetSpeed < 500) {
        descriptor = "Superfast";
        }

    // Check if the download speed is between 500 and less than 1000 Mbps
    else if (InternetSpeed < 1000) {
        descriptor = "Ultrafast";
    }

    // If the download speed is 1000 Mbps or more
    else {
        descriptor = "Gigabit+";
    }

    // Display the download speed and its appropriate descriptor
    cout << "A download speed of " << InternetSpeed
         << " Mbps is considered " << descriptor << "." << endl;

    return 0; 

    }

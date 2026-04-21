#include <iostream>
using namespace std;

const int MAX_SEATS = 10;  // Maximum number of seats available

// Function prototypes
void displayMenu();
void bookTicket(bool* seats);
void cancelTicket(bool* seats);
void checkAvailability(bool* seats);

int main() {
    bool seats[MAX_SEATS] = {false};  // Initialize all seats as available (false)
    int choice;

    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                bookTicket(seats);
                break;
            case 2:
                cancelTicket(seats);
                break;
            case 3:
                checkAvailability(seats);
                break;
            case 4:
                cout << "Exiting the system. Thank you!" << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 4);

    return 0;
}

// Function to display the menu
void displayMenu() {
    cout << "\n--- Ticket Booking System ---\n";
    cout << "1. Book Ticket\n";
    cout << "2. Cancel Ticket\n";
    cout << "3. Check Availability\n";
    cout << "4. Exit\n";
}

// Function to book a ticket
void bookTicket(bool* seats) {
    int seatNumber;
    cout << "Enter seat number to book (1 to " << MAX_SEATS << "): ";
    cin >> seatNumber;

    if (seatNumber < 1 || seatNumber > MAX_SEATS) {
        cout << "Invalid seat number. Please try again.\n";
        return;
    }

    if (seats[seatNumber - 1] == false) {
        seats[seatNumber - 1] = true;
        cout << "Ticket booked successfully for seat " << seatNumber << ".\n";
    } else {
        cout << "Seat " << seatNumber << " is already booked.\n";
    }
}

// Function to cancel a ticket
void cancelTicket(bool* seats) {
    int seatNumber;
    cout << "Enter seat number to cancel (1 to " << MAX_SEATS << "): ";
    cin >> seatNumber;

    if (seatNumber < 1 || seatNumber > MAX_SEATS) {
        cout << "Invalid seat number. Please try again.\n";
        return;
    }

    if (seats[seatNumber - 1] == true) {
        seats[seatNumber - 1] = false;
        cout << "Ticket cancelled successfully for seat " << seatNumber << ".\n";
    } else {
        cout << "Seat " << seatNumber << " is already available.\n";
    }
}

// Function to check availability of seats
void checkAvailability(bool* seats) {
    cout << "Seat availability:\n";
    for (int i = 0; i < MAX_SEATS; i++) {
        cout << "Seat " << (i + 1) << ": " << (seats[i] ? "Booked" : "Available") << endl;
    }
} 

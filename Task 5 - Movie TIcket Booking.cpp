#include <iostream>
#include <vector>
using namespace std;

const int NUM_ROWS = 5;
const int NUM_COLS = 5;
vector<vector<bool>> seats(NUM_ROWS, vector<bool>(NUM_COLS, true));

void displaySeats() {
    cout<<"Welcome to ticket booking system.\n\nPlease select your seat\n"<<endl;
    cout << "  ";
    for (int i = 0; i < NUM_COLS; i++) {
        cout << i + 1 << " ";
    }
    cout << endl;

    for (int i = 0; i < NUM_ROWS; i++) {
        cout << char('A' + i) << " ";
        for (int j = 0; j < NUM_COLS; j++) {
            cout << (seats[i][j] ? "O " : "X ");
        }
        cout << endl;
    }
}

bool isValidSeat(int row, int col) {
    return row >= 0 && row < NUM_ROWS && col >= 0 && col < NUM_COLS && seats[row][col];
}

bool bookSeat(int row, int col) {
    if (isValidSeat(row, col)) {
        seats[row][col] = false;
        return true;
    }
    return false;
}

int calculateCost(int numTickets) {
    const int PRICE_PER_TICKET = 10;
    return numTickets * PRICE_PER_TICKET;
}

int main() {
    int totalCost = 0;

    while (true) {
        displaySeats();

        cout << "Enter row and column (e.g., A3): ";
        char row;
        int col;
        cin >> row >> col;
        col--;

        int rowIndex = row - 'A';
        if (!isValidSeat(rowIndex, col)) {
            cout << "Invalid seat selection. Try again." << endl;
            continue;
        }

        if (bookSeat(rowIndex, col)) {
            totalCost += calculateCost(1);
            cout << "Seat booked successfully!" << endl;
        } else {
            cout << "Seat is already booked. Try another seat." << endl;
        }

        cout << "Total cost: $" << totalCost << endl;

        char choice;
        cout << "Do you want to book another seat? (y/n): ";
        cin >> choice;
        if (choice != 'y' && choice != 'Y') {
            break;
        }
    }

    cout << "Thank you for booking!" << endl;

    return 0;
}

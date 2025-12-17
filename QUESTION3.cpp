#include <iostream>
using namespace std;

int seats[10][10] = {0};

void displaySeats() {
    cout << "\nSeat Status:\n";
    for(int i=0;i<10;i++) {
        for(int j=0;j<10;j++) {
            cout << seats[i][j] << " ";
        }
        cout << endl;
    }
}

void reserveSeat() {
    int r,c;
    cout << "Enter row and column to reserve (0-9): ";
    cin >> r >> c;

    if(seats[r][c] == 0) {
        seats[r][c] = 1;
        cout << "Seat Reserved Successfully\n";
    } else {
        cout << "Seat already reserved\n";
    }
}

void cancelSeat() {
    int r,c;
    cout << "Enter row and column to cancel (0-9): ";
    cin >> r >> c;

    if(seats[r][c] == 1) {
        seats[r][c] = 0;
        cout << "Reservation Cancelled\n";
    } else {
        cout << "Seat already empty\n";
    }
}

void countRows() {
    int full = 0, empty = 0, partial = 0;

    for(int i=0;i<10;i++) {
        int count = 0;
        for(int j=0;j<10;j++) {
            if(seats[i][j] == 1)
                count++;
        }

        if(count == 10)
            full++;
        else if(count == 0)
            empty++;
        else
            partial++;
    }

    cout << "Fully Occupied Rows: " << full << endl;
    cout << "Empty Rows: " << empty << endl;
    cout << "Partially Occupied Rows: " << partial << endl;
}

int main() {
    int choice;

    do {
        cout << "\n--- BUS SEATING MENU ---\n";
        cout << "1. Display Seats\n";
        cout << "2. Reserve Seat\n";
        cout << "3. Cancel Seat\n";
        cout << "4. Count Rows\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 1) displaySeats();
        else if(choice == 2) reserveSeat();
        else if(choice == 3) cancelSeat();
        else if(choice == 4) countRows();

    } while(choice != 0);

    return 0;
}



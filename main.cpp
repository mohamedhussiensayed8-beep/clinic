#include <iostream>
#include <cstring>
#include "display/display.h"
using namespace std;

// ========== Main Program ==========

int main() {
    // Sample Doctors
    Doctor doctors[3] = {
        {1, "Dr. Ahmed Ali", "Cardiology", 5, 300},
        {2, "Dr. Sara Mohamed", "Dermatology", 3, 250},
        {3, "Dr. Mostafa Hassan", "Neurology", 4, 400}
    };
    int doctorCount = 3;

    // Sample Appointments
    Appointment appointments[5] = {
        {101, 1, 1, "20-4-2026", "10:00 AM", "Booked", 300},
        {102, 2, 2, "21-4-2026", "12:00 PM", "Completed", 250},
        {103, 1, 3, "22-4-2026", "02:00 PM", "Booked", 400},
        {104, 3, 1, "23-4-2026", "09:00 AM", "Cancelled", 300},
        {105, 1, 2, "24-4-2026", "01:00 PM", "Booked", 250}
    };
    int appointmentCount = 5;

    // Simulate logged-in patient
    int currentPatientID = 1;

    // Patient Menu
    int choice;

    do {
        cout << "\n===== Patient Menu =====\n";
        cout << "1. View Doctors\n";
        cout << "2. View My Appointments\n";
        cout << "0. Logout\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                viewDoctors(doctors, doctorCount);
                break;

            case 2:
                viewMyAppointments(appointments, appointmentCount, currentPatientID);
                break;

            case 0:
                cout << "Logging out...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}
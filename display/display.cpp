#include <iostream>
#include <cstring>
#include "display.h"
using namespace std;


// ========== Functions ==========

void viewDoctors(Doctor doctors[], int doctorCount) {
    cout << "\n===== Doctors List =====\n";

    if (doctorCount == 0) {
        cout << "No doctors available.\n";
        return;
    }

    for (int i = 0; i < doctorCount; i++) {
        cout << "\nDoctor #" << i + 1 << endl;
        cout << "ID: " << doctors[i].doctorID << endl;
        cout << "Name: " << doctors[i].name << endl;
        cout << "Specialization: " << doctors[i].specialization << endl;
        cout << "Available Slots: " << doctors[i].availableSlots << endl;
        cout << "Consultation Fee: " << doctors[i].consultationFee << endl;
    }
}

void viewMyAppointments(Appointment appointments[], int appointmentCount, int currentPatientID) {
    cout << "\n===== My Appointments =====\n";

    bool found = false;

    for (int i = 0; i < appointmentCount; i++) {
        if (appointments[i].patientID == currentPatientID) {
            found = true;

            cout << "\nAppointment ID: " << appointments[i].appointmentID << endl;
            cout << "Doctor ID: " << appointments[i].doctorID << endl;
            cout << "Date: " << appointments[i].date << endl;
            cout << "Time: " << appointments[i].time << endl;
            cout << "Status: " << appointments[i].status << endl;
            cout << "Total Cost: " << appointments[i].totalCost << endl;
        }
    }

    if (!found) {
        cout << "You have no appointments.\n";
    }
}

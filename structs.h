#ifndef STRUCTS_H
#define STRUCTS_H

struct Doctor {
    int doctorID;
    char name[50];
    char specialization[50];
    int availableSlots;
    float consultationFee;
};

struct Appointment {
    int appointmentID;
    int patientID;
    int doctorID;
    char date[20];
    char time[20];
    char status[20];
    float totalCost;
};

#endif
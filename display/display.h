#ifndef DISPLAY_H
#define DISPLAY_H

#include <iostream>
#include <cstring>
#include "structs.h"
using namespace std;

void viewDoctors(Doctor doctors[], int doctorCount);
void viewMyAppointments(Appointment appointments[], int appointmentCount, int currentPatientID);

#endif
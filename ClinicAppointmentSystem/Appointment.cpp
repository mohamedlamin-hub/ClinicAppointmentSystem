#include <iostream>
#include "Appointment.h"
using namespace std;

void Appointment::bookAppointment() {
    cout << "Enter Appointment ID: ";
    cin >> appID;
    cout << "Enter Patient ID: ";
    cin >> patientID;
    cout << "Enter Doctor ID: ";
    cin >> doctorID;
    cout << "Enter Date (DD/MM/YYYY): ";
    cin >> date;
    cout << "Enter Time: ";
    cin >> time;

    cout << "Appointment Booked Successfully!\n";
}

void Appointment::displayAppointment() {
    cout << appID << " | " << patientID << " | "
         << doctorID << " | " << date << " | " << time << endl;
}

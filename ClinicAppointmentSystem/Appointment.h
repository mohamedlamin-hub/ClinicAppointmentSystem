#ifndef APPOINTMENT_H
#define APPOINTMENT_H

#include <string>
using namespace std;

class Appointment {
public:
    int appID;
    int patientID;
    int doctorID;
    string date;
    string time;

    void bookAppointment();
    void displayAppointment();
};

#endif

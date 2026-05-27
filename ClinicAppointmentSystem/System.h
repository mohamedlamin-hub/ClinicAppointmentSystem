#ifndef SYSTEM_H
#define SYSTEM_H

#include <vector>
#include "Patient.h"
#include "Doctor.h"
#include "Appointment.h"

class System {
public:
    vector<Patient> patients;
    vector<Doctor> doctors;
    vector<Appointment> appointments;

    void menu();
};

#endif

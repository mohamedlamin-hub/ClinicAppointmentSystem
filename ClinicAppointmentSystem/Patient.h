#ifndef PATIENT_H
#define PATIENT_H

#include <string>
using namespace std;

class Patient {
public:
    int id;
    string name;
    int age;
    string phone;

    void inputPatient();
    void displayPatient();
};

#endif

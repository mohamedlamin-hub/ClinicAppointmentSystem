#include <iostream>
#include "Patient.h"
using namespace std;

void Patient::inputPatient() {
    cout << "Enter Patient ID: ";
    cin >> id;
    cout << "Enter Name: ";
    cin >> name;
    cout << "Enter Age: ";
    cin >> age;
    cout << "Enter Phone: ";
    cin >> phone;

    cout << "Patient Registered Successfully!\n";
}

void Patient::displayPatient() {
    cout << id << " | " << name << " | " << age << " | " << phone << endl;
}

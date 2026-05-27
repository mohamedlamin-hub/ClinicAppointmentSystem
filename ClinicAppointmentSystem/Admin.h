#ifndef ADMIN_H
#define ADMIN_H

#include <vector>
#include "Doctor.h"

class Admin{
private:
    string username="admin";
    string password="1234";

public:
    bool login();
    void addDoctor(vector<Doctor>& doctors);
    void viewDoctors(vector<Doctor>& doctors);
    void removeDoctor(vector<Doctor>& doctors);
};

#endif

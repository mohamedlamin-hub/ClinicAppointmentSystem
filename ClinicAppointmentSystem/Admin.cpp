#include <iostream>
#include <vector>
#include "Admin.h"

using namespace std;

bool Admin::login(){

    string user, pass;

    cout<<"Enter Username: ";
    cin>>user;

    cout<<"Enter Password: ";
    cin>>pass;

    if(user==username && pass==password){
        cout<<"Login Successful\n";
        return true;
    }

    cout<<"Wrong Username or Password\n";
    return false;
}

void Admin::addDoctor(vector<Doctor>& doctors){

    Doctor d;
    d.inputDoctor();

    doctors.push_back(d);

}

void Admin::viewDoctors(vector<Doctor>& doctors){

    if(doctors.empty()){
        cout<<"No Doctors Available\n";
        return;
    }

    for(auto &d : doctors){
        d.displayDoctor();
    }
}

void Admin::removeDoctor(vector<Doctor>& doctors){

    int id;

    cout<<"Enter Doctor ID to Remove: ";
    cin>>id;

    for(int i=0;i<doctors.size();i++){

        if(doctors[i].id==id){

            doctors.erase(doctors.begin()+i);

            cout<<"Doctor Removed Successfully\n";
            return;
        }
    }

    cout<<"Doctor not found\n";

}

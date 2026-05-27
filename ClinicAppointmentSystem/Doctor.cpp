#include<iostream>
#include "Doctor.h"

using namespace std;

void Doctor::inputDoctor()
{
    int choice;

    cout<<"Enter Doctor ID: ";
    cin>>id;

    cout<<"Enter Doctor Name: ";
    cin>>name;

    cout<<"\nChoose Specialization\n";
    cout<<"1. General Medicine\n";
    cout<<"2. Cardiology\n";
    cout<<"3. Surgery\n";
    cout<<"4. Pediatrics\n";
    cout<<"5. Neurology\n";
    cout<<"6. Dermatology\n";

    cout<<"Enter Choice: ";
    cin>>choice;

    switch(choice)
    {
        case 1:
            specialization="General Medicine";
            break;

        case 2:
            specialization="Cardiology";
            break;

        case 3:
            specialization="Surgery";
            break;

        case 4:
            specialization="Pediatrics";
            break;

        case 5:
            specialization="Neurology";
            break;

        case 6:
            specialization="Dermatology";
            break;

        default:
            specialization="General Medicine";
    }

    cout<<"Doctor Added Successfully\n";
}

void Doctor::displayDoctor()
{
    cout<<"Doctor ID: "<<id<<endl;
    cout<<"Name: "<<name<<endl;
    cout<<"Specialization: "<<specialization<<endl;
    cout<<"-------------------------\n";
}

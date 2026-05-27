#include<iostream>
#include "System.h"
#include "Admin.h"

using namespace std;

void System::menu()
{
    int choice;
    Admin admin;

    do
    {
        cout<<"\n===== CLINIC SYSTEM =====\n";

        cout<<"1. Patient Registration\n";
        cout<<"2. Book Appointment\n";
        cout<<"3. View Patients\n";
        cout<<"4. View Doctors\n";
        cout<<"5. View Appointments\n";
        cout<<"6. Admin Login\n";
        cout<<"7. Exit\n";

        cout<<"Enter Choice: ";
        cin>>choice;

        switch(choice)
        {
        case 1:
        {
            Patient p;
            p.inputPatient();
            patients.push_back(p);
            break;
        }

        case 2:
        {
            Appointment a;
            a.bookAppointment();
            appointments.push_back(a);
            break;
        }

        case 3:
        {
            for(auto &p : patients)
            {
                p.displayPatient();
            }
            break;
        }

        case 4:
        {
            if(doctors.empty())
            {
                cout<<"No Doctors Available\n";
            }
            else
            {
                for(auto &d : doctors)
                {
                    d.displayDoctor();
                }
            }

            break;
        }

        case 5:
        {
            for(auto &a : appointments)
            {
                a.displayAppointment();
            }

            break;
        }

        case 6:
        {
            if(admin.login())
            {
                int adminChoice;

                do
                {
                    cout<<"\n===== ADMIN PANEL =====\n";

                    cout<<"1. Add Doctor\n";
                    cout<<"2. View Doctors\n";
                    cout<<"3. Remove Doctor\n";
                    cout<<"4. Logout\n";

                    cout<<"Enter Choice: ";
                    cin>>adminChoice;

                    switch(adminChoice)
                    {
                    case 1:
                        admin.addDoctor(doctors);
                        break;

                    case 2:
                        admin.viewDoctors(doctors);
                        break;

                    case 3:
                        admin.removeDoctor(doctors);
                        break;

                    case 4:
                        cout<<"Logged Out\n";
                        break;

                    default:
                        cout<<"Invalid Choice\n";
                    }

                }
                while(adminChoice!=4);
            }

            break;
        }

        case 7:
            cout<<"Program Closed\n";
            break;

        default:
            cout<<"Invalid Choice\n";
        }

    }
    while(choice!=7);
}

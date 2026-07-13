#include <iostream>
#include <fstream>
using namespace std;

class Doctor {

public:

    int id;
    string name;
    string specialization;
    string status;
};

void addDoctor() {

    Doctor d;

    ofstream file("doctor.txt", ios::app);

    cout << "\n===== Add Doctor =====\n";

    cout << "Enter Doctor ID: ";
    cin >> d.id;

    cout << "Enter Doctor Name: ";
    cin >> d.name;

    cout << "Enter Specialization: ";
    cin >> d.specialization;

    cout<<"Enter Status (Available/Busy/OnLeave): ";
    cin>>d.status;

    file << d.id << " "
         << d.name << " "
         << d.specialization << " "
          <<d.status<<endl;

    file.close();

    cout << "\nDoctor Added Successfully!\n";
}

void viewDoctors() {

    Doctor d;

    ifstream file("doctor.txt");

    if(!file)
    {
        cout << "File not found!\n";
        return;
    }

    cout << "\n===== Doctor Records =====\n";

    while(file >> d.id >> d.name >> d.specialization >> d.status) {

        cout << "\nDoctor ID: " << d.id << endl;
        cout << "Name: " << d.name << endl;
        cout << "Specialization: " << d.specialization << endl;
        cout<<"Status : "<<d.status<<endl;
    }

    file.close();
}
//================ SEARCH DOCTOR =================

void searchDoctor()
{
    int searchId;

    bool found=false;

    Doctor d;

    ifstream file("doctor.txt");

    cout<<"\nEnter Doctor ID : ";

    cin>>searchId;

    while(file>>d.id>>d.name>>d.specialization>>d.status)
    {
        if(d.id==searchId)
        {
            found=true;

            cout<<"\nDoctor Found\n";

            cout<<"Doctor ID : "<<d.id<<endl;

            cout<<"Name : "<<d.name<<endl;

            cout<<"Specialization : "<<d.specialization<<endl;

            cout<<"Status : "<<d.status<<endl;

            break;
        }
    }

    if(!found)
    {
        cout<<"\nDoctor Not Found!\n";
    }

    file.close();
}
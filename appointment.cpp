#include <iostream>
#include <fstream>
using namespace std;

//================ APPOINTMENT CLASS =================

class Appointment
{
public:
    int patientId;
    int doctorId;
    string date;
    string time;
};

//================ DOCTOR CLASS =================

class doctor
{
public:
    int id;
    string name;
    string specialization;
    string status;
};

//================ BOOK APPOINTMENT =================

void bookAppointment()
{
    Appointment a,temp;
    doctor d;

    cout<<"\n========== Book Appointment ==========\n";

    cout<<"Enter Patient ID : ";
    cin>>a.patientId;

    //------------ CHECK PATIENT ------------

bool patientFound = false;

ifstream patientFile("patient.txt");

int pid, age;
string pname, disease, priority;

while(patientFile >> pid >> pname >> age >> disease >> priority)
{
    if(pid == a.patientId)
    {
        patientFound = true;
        break;
    }
}

patientFile.close();

if(!patientFound)
{
    cout << "\nPatient ID Not Found!\n";
    return;
}

    cout<<"Enter Doctor ID : ";
    cin>>a.doctorId;

    cout<<"Enter Appointment Date : ";
    cin>>a.date;

    cout<<"Enter Appointment Time : ";
    cin>>a.time;

    //------------- CHECK DOCTOR -------------

    bool doctorFound=false;

    ifstream doctorFile("doctor.txt");

    while(doctorFile>>d.id>>d.name>>d.specialization>>d.status)
    {
        if(d.id==a.doctorId)
        {
            doctorFound=true;

            if(d.status=="Busy")
            {
                cout<<"\nDoctor is Busy!\n";
                doctorFile.close();
                return;
            }

            if(d.status=="OnLeave")
            {
                cout<<"\nDoctor is On Leave!\n";
                doctorFile.close();
                return;
            }

            break;
        }
    }

    doctorFile.close();

    if(!doctorFound)
    {
        cout<<"\nDoctor ID Not Found!\n";
        return;
    }

    //------------- CHECK DUPLICATE SLOT -------------

    ifstream checkFile("appointment.txt");

    while(checkFile>>temp.patientId
                   >>temp.doctorId
                   >>temp.date
                   >>temp.time)
    {
        if(temp.doctorId==a.doctorId &&
           temp.date==a.date &&
           temp.time==a.time)
        {
            cout<<"\nAppointment Slot Already Booked!\n";

            checkFile.close();

            return;
        }
    }

    checkFile.close();

    //------------- SAVE -------------

    ofstream file("appointment.txt",ios::app);

    file<<a.patientId<<" "
        <<a.doctorId<<" "
        <<a.date<<" "
        <<a.time<<endl;

    file.close();

    cout<<"\nAppointment Booked Successfully!\n";
}

//================ VIEW APPOINTMENTS =================

void viewAppointments()
{
    Appointment a;

    ifstream file("appointment.txt");

    if(!file)
    {
        cout<<"\nFile Not Found!\n";
        return;
    }

    cout<<"\n========== Appointment Records ==========\n";

    while(file>>a.patientId
              >>a.doctorId
              >>a.date
              >>a.time)
    {
        cout<<"\nPatient ID : "<<a.patientId<<endl;

        cout<<"Doctor ID : "<<a.doctorId<<endl;

        cout<<"Date : "<<a.date<<endl;

        cout<<"Time : "<<a.time<<endl;

        cout<<"-------------------------------------"<<endl;
    }

    file.close();
}
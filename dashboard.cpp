#include<iostream>
#include<fstream>

using namespace std;

void hospitalDashboard()
{
    int totalPatients=0;
    int totalDoctors=0;
    int totalAppointments=0;
    int totalMedicines=0;
    int lowStock=0;
    int occupiedBeds=0;
    int availableBeds=0;
    int emergencyPatients=0;

    //================ PATIENT COUNT =================

    ifstream patient("patient.txt");

    int pid,page;
    string pname,disease,priority;

    while(patient>>pid>>pname>>page>>disease>>priority)
{
    totalPatients++;

    if(priority=="Yes" || priority=="yes")
    {
        emergencyPatients++;
    }
}

    patient.close();

    //================ DOCTOR COUNT =================

    ifstream doctor("doctor.txt");

    int did;
    string dname,specialization,status;

    while(doctor>>did>>dname>>specialization>>status)
    {
        totalDoctors++;
    }

    doctor.close();

    //================ APPOINTMENT COUNT =================

    ifstream appointment("appointment.txt");

    int p,d;
    string date,time;

    while(appointment>>p>>d>>date>>time)
    {
        totalAppointments++;
    }

    appointment.close();

    //================ BED REPORT =================

    ifstream bed("bed.txt");

    int bedNo,patientId;
    string bedstatus;

    while(bed>>bedNo>>status>>patientId)
    {
        if(status=="Occupied")
            occupiedBeds++;
        else
            availableBeds++;
    }

    bed.close();

    //================ MEDICINE REPORT =================

    ifstream medicine("medicine.txt");

    int mid,qty;
    string mname;
    float price;

    while(medicine>>mid>>mname>>qty>>price)
    {
        totalMedicines++;

        if(qty<5)
        {
            lowStock++;
        }
    }

    medicine.close();

    //================ DASHBOARD =================

    cout<<"\n";
    cout<<"=========================================\n";
    cout<<"     SMART HOSPITAL DASHBOARD\n";
    cout<<"=========================================\n";

    cout<<"Total Patients        : "<<totalPatients<<endl;

    cout<<"Total Doctors         : "<<totalDoctors<<endl;

    cout<<"Appointments Booked   : "<<totalAppointments<<endl;

    cout<<"Occupied Beds         : "<<occupiedBeds<<endl;

    cout<<"Available Beds        : "<<availableBeds<<endl;

    cout<<"Total Medicines       : "<<totalMedicines<<endl;

    cout<<"Low Stock Medicines   : "<<lowStock<<endl;

    cout<<"Emergency Patients : "<<emergencyPatients<<endl;

    cout<<"=========================================\n";
}
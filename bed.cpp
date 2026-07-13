#include <iostream>
#include <fstream>

using namespace std;

class Bed
{
public:
    int bedNo;
    string status;
    int patientId;
};

// ====================== VIEW BEDS ======================

void viewBeds()
{
    Bed b;

    ifstream file("bed.txt");

    if(!file)
    {
        cout << "\nFile Not Found!\n";
        return;
    }

    cout << "\n========== BED STATUS ==========\n";

    while(file >> b.bedNo >> b.status >> b.patientId)
    {
        cout << "Bed " << b.bedNo << " : " << b.status;

        if(b.status=="Occupied")
        {
            cout << " (Patient ID : " << b.patientId << ")";
        }

        cout << endl;
    }

    file.close();
}

// ====================== ALLOCATE BED ======================

void allocateBed()
{
    int patientID, bedNumber;

    cout << "\n===== Allocate Bed =====\n";

    cout << "Enter Patient ID : ";
    cin >> patientID;

    cout << "Enter Bed Number : ";
    cin >> bedNumber;

    // ---------- Check Patient Exists ----------

    bool patientFound = false;

    ifstream patientFile("patient.txt");

    int id, age;
    string name, disease ,priority;

    while(patientFile >> id >> name >> age >> disease >> priority)
    {
        if(id == patientID)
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

    // ---------- Check Duplicate Bed ----------

    ifstream checkFile("bed.txt");

    Bed check;

    while(checkFile >> check.bedNo >> check.status >> check.patientId)
    {
        if(check.patientId == patientID)
        {
            cout << "\nThis Patient Already Has a Bed!\n";

            checkFile.close();

            return;
        }
    }

    checkFile.close();

    // ---------- Allocate ----------

    ifstream file("bed.txt");

    ofstream temp("temp.txt");

    Bed b;

    bool found = false;

    while(file >> b.bedNo >> b.status >> b.patientId)
    {
        if(b.bedNo == bedNumber)
        {
            found = true;

            if(b.status == "Occupied")
            {
                cout << "\nBed Already Occupied!\n";
            }
            else
            {
                b.status = "Occupied";
                b.patientId = patientID;

                cout << "\nBed Allocated Successfully!\n";
            }
        }

        temp << b.bedNo << " "
             << b.status << " "
             << b.patientId << endl;
    }

    file.close();
    temp.close();

    remove("bed.txt");
    rename("temp.txt","bed.txt");

    if(!found)
    {
        cout << "\nInvalid Bed Number!\n";
    }
}

// ====================== DISCHARGE PATIENT ======================

void dischargePatient()
{
    int patientID;

    cout << "\n===== Discharge Patient =====\n";

    cout << "Enter Patient ID : ";

    cin >> patientID;

    ifstream file("bed.txt");

    ofstream temp("temp.txt");

    Bed b;

    bool found = false;

    while(file >> b.bedNo >> b.status >> b.patientId)
    {
        if(b.patientId == patientID)
        {
            found = true;

            b.status = "Empty";

            b.patientId = 0;

            cout << "\nPatient Discharged Successfully!\n";
        }

        temp << b.bedNo << " "
             << b.status << " "
             << b.patientId << endl;
    }

    file.close();

    temp.close();

    remove("bed.txt");

    rename("temp.txt","bed.txt");

    if(!found)
    {
        cout << "\nPatient Does Not Have Any Bed!\n";
    }
}
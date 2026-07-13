#include <iostream>
#include <fstream>
using namespace std;

class Billing
{
public:
    int patientId;
    float doctorFee;
    float medicineFee;
    float roomCharge;
    float gst;
    float discount;
    float total;
};

//================= GENERATE BILL =================

void generateBill()
{
    Billing b;

    // ---------- Check Patient Exists ----------

    bool patientFound = false;

    ifstream patientFile("patient.txt");

    int id, age;
    string name, disease, priority;

    cout << "\n========== SMART BILLING ==========\n";

    cout << "Enter Patient ID : ";
    cin >> b.patientId;

    while(patientFile >> id >> name >> age >> disease >> priority)
    {
        if(id == b.patientId)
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

    cout << "Enter Doctor Fee : ";
    cin >> b.doctorFee;

    cout << "Enter Medicine Fee : ";
    cin >> b.medicineFee;

    cout << "Enter Room Charges : ";
    cin >> b.roomCharge;

    cout << "Enter Discount : ";
    cin >> b.discount;

    float subtotal = b.doctorFee + b.medicineFee + b.roomCharge;

    b.gst = subtotal * 0.18;

    b.total = subtotal + b.gst - b.discount;

    ofstream file("billing.txt", ios::app);

    file << b.patientId << " "
         << b.doctorFee << " "
         << b.medicineFee << " "
         << b.roomCharge << " "
         << b.gst << " "
         << b.discount << " "
         << b.total << endl;

    file.close();

    cout << "\n============= BILL =============\n";

    cout << "Patient ID      : " << b.patientId << endl;
    cout << "Doctor Fee      : " << b.doctorFee << endl;
    cout << "Medicine Fee    : " << b.medicineFee << endl;
    cout << "Room Charges    : " << b.roomCharge << endl;
    cout << "GST (18%)       : " << b.gst << endl;
    cout << "Discount        : " << b.discount << endl;

    cout << "----------------------------------\n";

    cout << "Final Bill      : " << b.total << endl;

    cout << "==================================\n";

    cout << "\nBill Generated Successfully!\n";
}

//================= VIEW BILL =================

void viewBills()
{
    Billing b;

    ifstream file("billing.txt");

    if(!file)
    {
        cout << "\nFile Not Found!\n";
        return;
    }

    cout << "\n========== BILL RECORDS ==========\n";

    while(file >> b.patientId
               >> b.doctorFee
               >> b.medicineFee
               >> b.roomCharge
               >> b.gst
               >> b.discount
               >> b.total)
    {
        cout << "\nPatient ID      : " << b.patientId << endl;

        cout << "Doctor Fee      : " << b.doctorFee << endl;

        cout << "Medicine Fee    : " << b.medicineFee << endl;

        cout << "Room Charges    : " << b.roomCharge << endl;

        cout << "GST             : " << b.gst << endl;

        cout << "Discount        : " << b.discount << endl;

        cout << "Final Bill      : " << b.total << endl;

        cout << "----------------------------------\n";
    }

    file.close();
}
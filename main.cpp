#include <iostream>
#include "patient.cpp"
#include "doctor.cpp"
#include "appointment.cpp"
#include "billing.cpp"
#include "login.cpp"
#include "bed.cpp"
#include "medicine.cpp"
#include "dashboard.cpp"
using namespace std;

int main() {

    int choice;
    if(!login())
{
    return 0;
}

    do {
        cout << "\n=====Smart Hospital Management System =====\n";

        cout << "1. Add Patient\n";
        cout << "2. View Patient\n";
        cout << "3. Add Doctor\n";
        cout << "4. View Doctor\n";
        cout << "5. Book Appointment\n";
        cout << "6. View Appointment\n";
        cout << "7. Generate Bill\n";
        cout << "8. View Bills\n";
        cout << "9. Search patient\n";
        cout << "10.Update Patient\n";
        cout << "11. Delete Patient\n";
        cout << "12. View Bed Status\n";
        cout << "13. Allocate Bed\n";
        cout << "14. Discharge Patient\n";
        cout<<"15. Add Medicine\n";
        cout<<"16. View Medicines\n";
        cout<<"17. Search Medicine\n";
        cout<<"18. Update Medicine\n";
        cout<<"19. Delete Medicine\n";
        cout<<"20. Low Stock Medicine\n";
        cout<<"21. Hospital Dashboard\n";
        cout<<"22. Search doctor\n";
        cout<<"23. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                addPatient();
                break;

            case 2:
                viewPatient();
                break;
            
            case 3:
                addDoctor();
                break;

            case 4:
                viewDoctors();
                break;
           

            case 5:
                bookAppointment();
                break;

            case 6:
               viewAppointments();
               break;

            case 7:
               generateBill();
            break;

            case 8:
               viewBills();
            break;

            case 9:
                searchpatient();
            break;

            case 10:
                 updatePatient();
            break;

            case 11:
                deletePatient();
             break;

            case 12:
                viewBeds();
             break;
             
            case 13:
                allocateBed();
              break;

              case 14:
                 dischargePatient();
              break;

           case 15:
                 addMedicine();
               break;

case 16:
    viewMedicine();
break;

case 17:
    searchMedicine();
break;

case 18:
    updateMedicine();
break;

case 19:
    deleteMedicine();
break;

case 20:
    lowStockMedicine();
break;

case 21:
    hospitalDashboard();
break;

case 22:
    searchDoctor();
break;

case 23:
    cout<<"Exiting...\n";
break;
        }

    } while(choice != 23);

    return 0;
}
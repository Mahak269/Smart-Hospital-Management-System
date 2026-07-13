#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

class Patient {

public:

    int id;
    string name;
    int age;
    string disease;
    string priority;
};

void addPatient() {

    Patient p;
    ifstream checkFile("patient.txt");
     cout << "Enter Patient ID: ";
    cin >> p.id;

Patient temp;

while(checkFile >> temp.id >> temp.name >> temp.age >> temp.disease >>p.priority) {

    if(temp.id == p.id) {

        cout << "\nPatient ID already exists!\n";

        checkFile.close();

        return;
    }
}

checkFile.close();

    ofstream file("patient.txt", ios::app);

    cout << "\n===== Add Patient =====\n";


    cout << "Enter Patient Name: ";
    cin >> p.name;
    bool validName = true;

if(p.name.empty()) {

    cout << "\nName cannot be empty!\n";

    return;
}

for(char ch : p.name) {

    if(!isalpha(ch)) {

        validName = false;

        break;
    }
}

if(!validName) {

    cout << "\nName should contain only alphabets!\n";

    return;
}

    cout << "Enter Age: ";
    cin >> p.age;
    if(p.age <= 0) {

    cout << "\nInvalid Age!\n";

    return;
}

    cout << "Enter Disease: ";
    cin >> p.disease;

    cout<<"Emergency Patient? (Yes/No): ";
    cin>>p.priority;

    file << p.id << " "
         << p.name << " "
         << p.age << " "
         << p.disease << " "
         << p.priority<<endl;

    file.close();

    cout << "\nPatient Added Successfully!\n";
}

void viewPatient() {

    Patient p;

    ifstream file("patient.txt");

    if(!file)
    {
        cout << "File not found!\n";
        return;
    }

    cout << "\n===== Patient Records =====\n";

    while(file >> p.id >> p.name >> p.age >> p.disease >>p.priority) {

        cout << "\nPatient ID: " << p.id << endl;
        cout << "Name: " << p.name << endl;
        cout << "Age: " << p.age << endl;
        cout << "Disease: " << p.disease << endl;
        cout<<"Priority : "<< p.priority<<endl;
    }

    file.close();
}
void searchpatient() {

    int searchId;
    bool found = false;

    Patient p;

    ifstream file("patient.txt");

    cout << "\nEnter Patient ID to Search: ";
    cin >> searchId;

    while(file >> p.id >> p.name >> p.age >> p.disease >>p.priority) {

        if(p.id == searchId) {

            cout << "\nPatient Found!\n";

            cout << "Patient ID: " << p.id << endl;
            cout << "Name: " << p.name << endl;
            cout << "Age: " << p.age << endl;
            cout << "Disease: " << p.disease << endl;
            cout<<"Priority : "<<p.priority<<endl;

            found = true;

            break;
        }
    }

    if(!found) {
        cout << "\nPatient Not Found!\n";
    }

    file.close();
}
void updatePatient() {

    int updateId;
    bool found = false;

    Patient p;

    ifstream file("patient.txt");
    ofstream tempFile("temp.txt");

    cout << "\nEnter Patient ID to Update: ";
    cin >> updateId;

    while(file >> p.id >> p.name >> p.age >> p.disease >>p.priority) {

        if(p.id == updateId) {

            found = true;

            cout << "\nEnter New Name: ";
            cin >> p.name;

            cout << "Enter New Age: ";
            cin >> p.age;

            cout << "Enter New Disease: ";
            cin >> p.disease;

            cout<<"Emergency Patient? (Yes/No): ";
             cin>>p.priority;
            

            cout << "\nPatient Record Updated Successfully!\n";
        }

        tempFile << p.id << " "
                 << p.name << " "
                 << p.age << " "
                 << p.disease << " "
                 << p.priority<<endl;
    }

    file.close();
    tempFile.close();

    remove("patient.txt");
    rename("temp.txt", "patient.txt");

    if(!found) {
        cout << "\nPatient Not Found!\n";
    }
}
void deletePatient() {

    int deleteId;
    bool found = false;

    Patient p;

    ifstream file("patient.txt");
    ofstream tempFile("temp.txt");

    cout << "\nEnter Patient ID to Delete: ";
    cin >> deleteId;

    while(file >> p.id >> p.name >> p.age >> p.disease >>p.priority) {

        if(p.id == deleteId) {

            found = true;

            cout << "\nPatient Record Deleted Successfully!\n";

            continue;
        }

        tempFile << p.id << " "
                 << p.name << " "
                 << p.age << " "
                 << p.disease <<" "
                 << p.priority << endl;
    }

    file.close();
    tempFile.close();

    remove("patient.txt");
    rename("temp.txt", "patient.txt");

    if(!found) {
        cout << "\nPatient Not Found!\n";
    }
}
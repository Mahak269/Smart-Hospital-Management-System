#include<iostream>
#include<fstream>

using namespace std;

class Medicine
{
public:

    int id;
    string name;
    int quantity;
    float price;
};

//================ ADD MEDICINE ===================

void addMedicine()
{
    Medicine m,temp;

    ifstream check("medicine.txt");

    cout<<"\n========== Add Medicine ==========\n";

    cout<<"Enter Medicine ID : ";
    cin>>m.id;

    while(check>>temp.id>>temp.name>>temp.quantity>>temp.price)
    {
        if(temp.id==m.id)
        {
            cout<<"\nMedicine ID Already Exists!\n";

            check.close();

            return;
        }
    }

    check.close();

    cout<<"Enter Medicine Name : ";
    cin>>m.name;

    cout<<"Enter Quantity : ";
    cin>>m.quantity;

    cout<<"Enter Price : ";
    cin>>m.price;

    ofstream file("medicine.txt",ios::app);

    file<<m.id<<" "
        <<m.name<<" "
        <<m.quantity<<" "
        <<m.price<<endl;

    file.close();

    cout<<"\nMedicine Added Successfully!\n";
}

//================ VIEW MEDICINES ===================

void viewMedicine()
{
    Medicine m;

    ifstream file("medicine.txt");

    if(!file)
    {
        cout<<"\nFile Not Found!\n";

        return;
    }

    cout<<"\n========== Medicine Inventory ==========\n";

    while(file>>m.id>>m.name>>m.quantity>>m.price)
    {
        cout<<"\nMedicine ID : "<<m.id<<endl;

        cout<<"Medicine Name : "<<m.name<<endl;

        cout<<"Quantity : "<<m.quantity<<endl;

        cout<<"Price : "<<m.price<<endl;

        if(m.quantity<5)
        {
            cout<<"***** LOW STOCK ALERT *****"<<endl;
        }

        cout<<"----------------------------------"<<endl;
    }

    file.close();
}

//================ SEARCH MEDICINE ===================

void searchMedicine()
{
    int searchId;

    bool found=false;

    Medicine m;

    ifstream file("medicine.txt");

    cout<<"\nEnter Medicine ID : ";

    cin>>searchId;

    while(file>>m.id>>m.name>>m.quantity>>m.price)
    {
        if(m.id==searchId)
        {
            found=true;

            cout<<"\nMedicine Found\n";

            cout<<"Medicine ID : "<<m.id<<endl;

            cout<<"Medicine Name : "<<m.name<<endl;

            cout<<"Quantity : "<<m.quantity<<endl;

            cout<<"Price : "<<m.price<<endl;

            if(m.quantity<5)
            {
                cout<<"\nLOW STOCK ALERT\n";
            }

            break;
        }
    }

    if(!found)
    {
        cout<<"\nMedicine Not Found!\n";
    }

    file.close();
}
//================ UPDATE MEDICINE ==================

void updateMedicine()
{
    int updateId;

    bool found=false;

    Medicine m;

    ifstream file("medicine.txt");

    ofstream temp("temp.txt");

    cout<<"\nEnter Medicine ID to Update : ";

    cin>>updateId;

    while(file>>m.id>>m.name>>m.quantity>>m.price)
    {
        if(m.id==updateId)
        {
            found=true;

            cout<<"\nEnter New Medicine Name : ";

            cin>>m.name;

            cout<<"Enter New Quantity : ";

            cin>>m.quantity;

            cout<<"Enter New Price : ";

            cin>>m.price;

            cout<<"\nMedicine Updated Successfully!\n";
        }

        temp<<m.id<<" "
            <<m.name<<" "
            <<m.quantity<<" "
            <<m.price<<endl;
    }

    file.close();

    temp.close();

    remove("medicine.txt");

    rename("temp.txt","medicine.txt");

    if(!found)
    {
        cout<<"\nMedicine Not Found!\n";
    }
}
//================ DELETE MEDICINE ==================

void deleteMedicine()
{
    int deleteId;

    bool found=false;

    Medicine m;

    ifstream file("medicine.txt");

    ofstream temp("temp.txt");

    cout<<"\nEnter Medicine ID to Delete : ";

    cin>>deleteId;

    while(file>>m.id>>m.name>>m.quantity>>m.price)
    {
        if(m.id==deleteId)
        {
            found=true;

            cout<<"\nMedicine Deleted Successfully!\n";

            continue;
        }

        temp<<m.id<<" "
            <<m.name<<" "
            <<m.quantity<<" "
            <<m.price<<endl;
    }

    file.close();

    temp.close();

    remove("medicine.txt");

    rename("temp.txt","medicine.txt");

    if(!found)
    {
        cout<<"\nMedicine Not Found!\n";
    }
}
//================ LOW STOCK MEDICINES ==================

void lowStockMedicine()
{
    Medicine m;

    bool found=false;

    ifstream file("medicine.txt");

    cout<<"\n========== LOW STOCK MEDICINES ==========\n";

    while(file>>m.id>>m.name>>m.quantity>>m.price)
    {
        if(m.quantity<5)
        {
            found=true;

            cout<<"\nMedicine ID : "<<m.id<<endl;

            cout<<"Medicine Name : "<<m.name<<endl;

            cout<<"Quantity Left : "<<m.quantity<<endl;

            cout<<"Price : "<<m.price<<endl;
        }
    }

    if(!found)
    {
        cout<<"\nNo Low Stock Medicines.\n";
    }

    file.close();
}
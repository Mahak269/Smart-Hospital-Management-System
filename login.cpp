#include<iostream>
using namespace std;

bool login()
{
    string username;
    string password;

    cout<<"\n=====================================\n";
    cout<<" SMART HOSPITAL MANAGEMENT SYSTEM\n";
    cout<<"=====================================\n";

    cout<<"\nUsername : ";
    cin>>username;

    cout<<"Password : ";
    cin>>password;

    if(username=="admin" && password=="12345")
    {
        cout<<"\nLogin Successful!\n";
        return true;
    }

    cout<<"\nInvalid Username or Password!\n";

    return false;
}
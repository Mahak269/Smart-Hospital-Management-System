# Smart Hospital Management System (C++)

## Overview
Smart Hospital Management System is a console-based application developed using C++, Object-Oriented Programming (OOP), and File Handling. The project is designed to simplify hospital operations by managing patients, doctors, appointments, billing, medicine inventory, bed allocation, and hospital statistics through a modular system.

## Features

### Authentication
- Secure Login System
- Username and Password Validation

### Patient Management
- Add Patient
- View Patient Records
- Search Patient
- Update Patient Details
- Delete Patient
- Emergency Patient Priority

### Doctor Management
- Add Doctor
- View Doctor Records
- Search Doctor
- Doctor Availability Status (Available / Busy / On Leave)

### Appointment Management
- Book Appointment
- Appointment Time Slot Validation
- Doctor Availability Validation
- Patient ID Validation
- Duplicate Appointment Prevention

### Bed Management
- View Bed Status
- Allocate Bed
- Discharge Patient
- Prevent Duplicate Bed Allocation

### Medicine Inventory
- Add Medicine
- View Medicine
- Search Medicine
- Update Medicine
- Delete Medicine
- Low Stock Alert

### Billing System
- Generate Smart Bill
- GST Calculation
- Room Charges
- Discount Calculation
- Final Bill Generation

### Dashboard
- Total Patients
- Total Doctors
- Total Appointments
- Available Beds
- Occupied Beds
- Total Medicines
- Low Stock Medicines
- Emergency Patients

## Technologies Used
- C++
- Object-Oriented Programming (OOP)
- File Handling
- Functions
- Input Validation

## Project Structure-
Smart-Hospital-Management-System
│
├── main.cpp
├── login.cpp
├── patient.cpp
├── doctor.cpp
├── appointment.cpp
├── billing.cpp
├── medicine.cpp
├── bed.cpp
├── dashboard.cpp
│
├── patient.txt
├── doctor.txt
├── appointment.txt
├── billing.txt
├── medicine.txt
├── bed.txt
│
├── screenshots
│   ├── login.png
│   ├── dashboard.png
│   └── billing.png
│
├── README.md
└── .gitignore

## Screenshots

### Login Screen
![Login](screenshots/login.png)

### Dashboard
![Dashboard](screenshots/dashboard.png)

### Smart Billing
![Billing](screenshots/billing.png)

## Future Enhancements
- Database Integration using MySQL
- Graphical User Interface (GUI)
- Online Appointment Booking
- Email Notifications
- Payment Gateway Integration


#include <iostream>
#include <string>
#include <vector>

using namespace std;

// ===================== Doctor Class =====================
class Doctor
{
private:
    string name;
    int age;
    string specialization;
    int doctorID;
    int phoneNumber;
    int roomNumber;

public:
    Doctor(string n, int a, string sl, int di, int pi, int rn)
        :name(n), age(a), specialization(sl), doctorID(di), phoneNumber(pi), roomNumber(rn) {}


    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }
    void setSpecialization(string sl) { specialization = sl; }
    void setDoctorId(int di) { doctorID = di; }
    void setPhoneInfo(int pi) { phoneNumber = pi; }
    void setRoomNumber(int rn) { roomNumber = rn; }


    string getName() const { return name; }
    int getAge() const { return age; }
    string getSpecialization() const { return specialization; }
    int getDoctorId() const { return doctorID; }
    int getPhoneNumber() const { return phoneNumber; }
    int getRoomNumber() const { return roomNumber; }

    void displayDoctorInfo() const
    {
        cout << "Doctor Name = " << name << "\n";
        cout << "Doctor Age = " << age << "\n";
        cout << "Doctor Specialization = " << specialization << "\n";
        cout << "Doctor ID = " << doctorID << "\n";
        cout << "Doctor Phone Number = " << phoneNumber << "\n";
        cout << "Doctor Room Number = " << roomNumber << "\n";
        cout << "====================================\n";
    }

    void updateInteractive()
    {
        char choice;
        cout << "Do You Want Update The Name? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Name: ";
            cin.ignore();
            getline(cin, name);
        }
        
        cout << "Do You Want Update The Age? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Age: ";
            cin >> age;
        }

        cout << "Do You Want Update The Specialization? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Specialization: ";
            cin.ignore();
            getline(cin, specialization);
        }

        cout << "Do You Want Update The ID? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New ID: ";
            cin >> doctorID;
        }

        cout << "Do You Want Update The Phone Number? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Phone Number: ";
            cin >> phoneNumber;
        }

        cout << "Do You Want Update The Room Number? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Room Number: ";
            cin >> roomNumber;
        }

        cout << "Doctor Information Updated Successfully" << "\n";
    }
};

// ===================== Patient Class =====================
class Patient
{
private:
    string name;
    int age;
    int patientId;
    string diagnosis;
    int roomNumber;
    int phoneNumber;

public:
    Patient(string n, int a, int pi, string d, int rn, int pn)
        :name(n), age(a), patientId(pi), diagnosis(d), roomNumber(rn), phoneNumber(pn) {}


    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }
    void setPatientId(int pi) { patientId = pi; }
    void setDiagnosis(string d) { diagnosis = d; }
    void setRoomNumber(int rn) { roomNumber = rn; }
    void setPhoneNumber(int pn) { phoneNumber = pn; }


    string getName() const { return name; }
    int getAge() const { return age; }
    int getPatientId() const { return patientId; }
    string getDiagnosis() const { return diagnosis; }
    int getRoomNumber() const { return roomNumber; }
    int getPhoneNumber() const { return phoneNumber; }

    void displayPatientInfo() const
    {
        cout << "Patient Name = " << name << "\n";
        cout << "Patient Age = " << age << "\n";
        cout << "Patient ID = " << patientId << "\n";
        cout << "Patient Diagnosis = " << diagnosis << "\n";
        cout << "Patient Room Number = " << roomNumber << "\n";
        cout << "Patient Phone Number = " << phoneNumber << "\n";
        cout << "====================================\n";
    }

    void updateInteractive()
    {
        char choice;
        cout << "Do You Want Update The Name? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Name: ";
            cin.ignore();
            getline(cin, name);
        }
        
        cout << "Do You Want Update The Age? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Age: ";
            cin >> age;
        }

        cout << "Do You Want Update The ID? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New ID: ";
            cin >> patientId;
        }

        cout << "Do You Want Update The Diagnosis? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Diagnosis: ";
            cin.ignore();
            getline(cin, diagnosis);
        }

        cout << "Do You Want Update The Room Number? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Room Number: ";
            cin >> roomNumber;
        }

        cout << "Do You Want Update The Phone Number? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Phone Number: ";
            cin >> phoneNumber;
        }

        cout << "Patient Information Updated Successfully" << "\n";
    }
};

// ===================== Appointment Class =====================
class Appointment
{
private:
    int appointmentId;
    int patientId;
    int doctorId;
    string date;
    string time;

public:
    Appointment(int ai, int pi, int di, string d, string t)
        :appointmentId(ai), patientId(pi), doctorId(di), date(d), time(t) {}


    void setAppointmentId(int ai) { appointmentId = ai; }
    void setPatientId(int pi) { patientId = pi; }
    void setDoctorId(int di) { doctorId = di; }
    void setDate(string d) { date = d; }
    void setTime(string t) { time = t; }


    int getAppointmentId() const { return appointmentId; }
    int getPatientId() const { return patientId; }
    int getDoctorId() const { return doctorId; }
    string getDate() const { return date; }
    string getTime() const { return time; }

    void displayInfo() const
    {
        cout << "Appointment ID = " << appointmentId << "\n";
        cout << "Patient ID = " << patientId << "\n";
        cout << "Doctor ID = " << doctorId << "\n";
        cout << "Date = " << date << "\n";
        cout << "Time = " << time << "\n";
        cout << "====================================\n";
    }

    void updateInteractive()
    {
        char choice;
        cout << "Do You Want Update Appointment ID? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Appointment ID: ";
            cin >> appointmentId;
        }
        
        cout << "Do You Want Update Patient ID? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Patient ID: ";
            cin >> patientId;
        }

        cout << "Do You Want Update Doctor ID? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Doctor ID: ";
            cin >> doctorId;
        }

        cout << "Do You Want Update Date? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Date (DD/MM/YYYY): ";
            cin.ignore();
            getline(cin, date);
        }

        cout << "Do You Want Update Time? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter New Time (HH:MM): ";
            getline(cin, time);
        }
        
        cout << "Appointment Information Updated Successfully" << "\n";
    }
};

// ===================== HospitalSystem Class =====================
class HospitalSystem
{
private:
    vector<Doctor> Doctors;
    vector<Patient> Patients;
    vector<Appointment> Appointments;
    int nextAppointmentId;

public:
    HospitalSystem() : nextAppointmentId(1) {}
    void registerPatient()
    {
        string newName, newDiagnosis;
        int newAge, newID, newRoomNumber, newPhoneNumber;

        cout << "Enter Patient Name: ";
        getline(cin, newName);
        
        for (const auto &p : Patients)
        {
            if (p.getName() == newName)
            {
                cout << "Error: Patient with this Name Already Exists!" << endl;
                return;
            }
        }

        cout << "Enter Patient Age: ";
        cin >> newAge;
        cout << "Enter Patient ID: ";
        cin >> newID;
        
        for (const auto &p : Patients)
        {
            if (p.getPatientId() == newID)
            {
                cout << "Error: Patient With This ID Already Exists!" << endl;
                return;
            }
        }

        cout << "Enter Patient Diagnosis: ";
        cin.ignore();
        getline(cin, newDiagnosis);
        cout << "Enter Patient Room Number: ";
        cin >> newRoomNumber;
        cout << "Enter Patient Phone Number: ";
        cin >> newPhoneNumber;

        Patient newPatient(newName, newAge, newID, newDiagnosis, newRoomNumber, newPhoneNumber);
        Patients.push_back(newPatient);

        cout << "Patient Added Successfully!" << endl;
    }

    void registerDoctor()
    {
        string newName, newSpecialization;
        int newAge, newID, newRoomNumber, newPhoneNumber;

        cout << "Enter Doctor Name: ";
        getline(cin, newName);
        
        for (const auto &d : Doctors)
        {
            if (d.getName() == newName)
            {
                cout << "Error: Doctor with this Name Already Exists!" << endl;
                return;
            }
        }

        cout << "Enter Doctor Age: ";
        cin >> newAge;
        cout << "Enter Doctor ID: ";
        cin >> newID;
        
        for (const auto &d : Doctors)
        {
            if (d.getDoctorId() == newID)
            {
                cout << "Error: Doctor With This ID Already Exists!" << endl;
                return;
            }
        }

        cout << "Enter Doctor Specialization: ";
        cin.ignore();
        getline(cin, newSpecialization);
        cout << "Enter Doctor Room Number: ";
        cin >> newRoomNumber;
        cout << "Enter Doctor Phone Number: ";
        cin >> newPhoneNumber;

        Doctor newDoctor(newName, newAge, newSpecialization, newID, newPhoneNumber, newRoomNumber);
        Doctors.push_back(newDoctor);

        cout << "Doctor Added Successfully!" << endl;
    }

    void scheduleAppointment()
    {
        int patientId, doctorId;
        string date, time;

        cout << "Enter Patient ID: ";
        cin >> patientId;
        cin.ignore();

        cout << "Enter Doctor ID: ";
        cin >> doctorId;

        cout << "Enter Date (DD/MM/YYYY): ";
        getline(cin, date);

        cout << "Enter Time (HH:MM): ";
        getline(cin, time);


        bool patientFound = false;
        for (const auto &p : Patients)
        {
            if (p.getPatientId() == patientId)
            {
                patientFound = true;
                break;
            }
        }
        if (!patientFound)
        {
            cout << "Patient Not Found." << "\n";
            return;
        }


        bool doctorFound = false;
        for (const auto &d : Doctors)
        {
            if (d.getDoctorId() == doctorId)
            {
                doctorFound = true;
                break;
            } 
        }
        if (!doctorFound)
        {
            cout << "Doctor Not Found." << "\n";
            return;
        }


        for (const auto &a : Appointments)
        {
            if (a.getDoctorId() == doctorId && a.getDate() == date && a.getTime() == time)
            {
                cout << "Doctor Already has an Appointment at This Time." << "\n";
                return;
            }
        }

        Appointment newAppointment(nextAppointmentId++, patientId, doctorId, date, time);
        Appointments.push_back(newAppointment);

        cout << "Appointment Scheduled Successfully!" << "\n";
    }

    void cancelAppointment()
    {
        int appointmentId;

        cout << "Enter Appointment ID to Cancel: ";
        cin >> appointmentId;

        for (auto it = Appointments.begin(); it != Appointments.end(); ++it)
        {
            if (it->getAppointmentId() == appointmentId)
            {
                Appointments.erase(it);
                cout << "Appointment Cancelled Successfully!" << "\n";
                return;
            }
        }

        cout << "No Such Appointment Found." << "\n";
    }

    void displayAllPatients() const
    {
        if (Patients.empty())
        {
            cout << "No Patients Found." << "\n";
            return;
        }
        cout << "----- Patients List -----" << endl;
        
        for (const auto &p : Patients)
        {
            p.displayPatientInfo();
        }
    }

    void displayAllDoctors() const
    {
        if (Doctors.empty())
        {
            cout << "No Doctors Found." << "\n";
            return;
        }
        cout << "----- Doctors List -----" << endl;

        for (const auto &d : Doctors)
        {
            d.displayDoctorInfo();
        }
    }

    void displayAllAppointments() const
    {
        if (Appointments.empty())
        {
            cout << "No Appointments Found." << "\n";
            return;
        }
        cout << "----- Appointments List -----" << endl;

        for (const auto &a : Appointments)
        {
            a.displayInfo();
        }
    }

    void updatePatient()
    {
        int searchId;
        cout << "Enter Patient ID to Update: ";
        cin >> searchId;

        for (auto &p : Patients)
        {
            if (p.getPatientId() == searchId)
            {
                p.updateInteractive();
                return;
            }
        }
        cout << "Patient Not Found!" << endl;
    }

    void updateDoctor()
    {
        int searchId;
        cout << "Enter Doctor ID to Update: ";
        cin >> searchId;

        for (auto &d : Doctors)
        {
            if (d.getDoctorId() == searchId)
            {
                d.updateInteractive();
                return;
            }
        }
        cout << "Doctor Not Found!" << endl;
    }

    void updateAppointment()
    {
        int searchId;
        cout << "Enter Appointment ID to Update: ";
        cin >> searchId;

        for (auto &a : Appointments)
        {
            if (a.getAppointmentId() == searchId)
            {
                a.updateInteractive();
                return;
            }
        }
        cout << "Appointment Not Found!" << endl;
    }
};

// ===================== Main Function =====================
int main()
{
    HospitalSystem hospital;
    int choice;

    do
    {
        cout << "\n===== Hospital Management System =====" << endl;
        cout << "1. Register Patient" << endl;
        cout << "2. Register Doctor" << endl;
        cout << "3. Schedule Appointment" << endl;
        cout << "4. Cancel Appointment" << endl;
        cout << "5. Display All Patients" << endl;
        cout << "6. Display All Doctors" << endl;
        cout << "7. Display All Appointments" << endl;
        cout << "8. Update Patient" << endl;
        cout << "9. Update Doctor" << endl;
        cout << "10. Update Appointment" << endl;
        cout << "0. Exit" << endl;
        cout << "=======================\n";
        cout << "Enter Choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            hospital.registerPatient();
            break;
        case 2:
            hospital.registerDoctor();
            break;
        case 3:
            hospital.scheduleAppointment();
            break;
        case 4:
            hospital.cancelAppointment();
            break;
        case 5:
            hospital.displayAllPatients();
            break;
        case 6:
            hospital.displayAllDoctors();
            break;
        case 7:
            hospital.displayAllAppointments();
            break;
        case 8:
            hospital.updatePatient();
            break;
        case 9:
            hospital.updateDoctor();
            break;
        case 10:
            hospital.updateAppointment();
            break;
        case 0:
            cout << "Thank You For Using Hospital Management System!" << "\n";
            break;
        default:
            cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 0);

    return 0;
}




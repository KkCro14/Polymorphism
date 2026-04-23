#include <iostream>
using namespace std;

class Staff
{
    public:
    //function to show role
    void showRole()
    {
        cout << "General staff role." << endl;
    }
};

class Doctor : public Staff
{
public:
    //ovverride the showRole function
    void showRole()
    {
        cout << "Diagnose and treat patients." << endl;
    }
};

class Nurse : public Staff
{
public: 
    //ovverride the showRole function
    void showRole()
    {
        cout << "Provide patient care and support." << endl;
    }
};

int main()
{
    Doctor doc;
    Nurse nurse;
    Staff staff;

    cout << endl;
    cout << "Staff role: ";
    staff.showRole();

    cout << "Doctor's role: ";
    doc.showRole();

    cout << "Nurse's role: ";
    nurse.showRole();
    cout << endl;

    return 0;
}
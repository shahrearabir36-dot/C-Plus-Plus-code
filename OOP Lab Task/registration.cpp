#include <iostream>
using namespace std;

class Registration {
public:
    void registerCourse(string name)
    {
        cout << "Student Name: " << name << endl;
    }

    void registerCourse(int id)
    {
        cout << "Student ID: " << id << endl;
    }

    virtual void departmentRegistration()
    {
        cout << "General Course Registration" << endl;
    }

};

class CSE : public Registration {
public:
    void departmentRegistration() override
    {
        cout << "CSE Department: Register Programming Course" << endl;
    }

};
class BBA : public Registration {
public:
    void departmentRegistration() override
    {
        cout << "BBA Department: Register Business Course" << endl;
    }

};

int main() {
    Registration r;
    r.registerCourse("Abir");
    r.registerCourse(181);

    CSE c;
    BBA b;

    Registration *ptr;

    ptr = &c;
    ptr->departmentRegistration();

    ptr = &b;
    ptr->departmentRegistration();

    return 0;
}

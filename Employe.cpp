#include "Employe.h"


int Employe::employeecount = 0;

Employe::Employe() : companyname(new string("TechSolutions")) {
    name = new string("-");
    age = new int(0);
    id = new string("-");
    salary = new double(0.0);
    employeecount++;
}

// Parameterized Constructor
Employe::Employe(string n, int a, string i, double s)
    : companyname(new string("TechSolutions")) {
    this->name = new string(n);
    this->age = new int(a);
    this->id = new string(i);
    this->salary = new double(s);
    employeecount++;
}

// Deep Copy Constructor
Employe::Employe(const Employe &e) : companyname(e.companyname) {
    name = new string(*e.name);
    age = new int(*e.age);
    id = new string(*e.id);
    salary = new double(*e.salary);
}


void Employe::Display() const {
    cout << "Employee Name: " << *this->name << endl;
    cout << "Age: " << *this->age << endl;
    cout << "ID: " << *this->id << endl;
    cout << "Salary: " << *this->salary << endl;
    cout << "Company: " << *companyname << endl << endl;
}


void Employe::TotalCount() {
    cout << "Total Employees: " << employeecount << endl;
}

void Employe::CompareSalary(const Employe &e) const {
    if (*salary > *e.salary)
        cout << *salary << " has greater salary than " << *e.salary << endl;
    else
        cout << *e.salary << " has greater salary than " << *salary << endl;
}

Employe Employe::TotalSal(Employe &e) {
    Employe temp;
    *temp.salary = *salary + *e.salary;
    return temp;
}


double Employe::getSalary() const {
    return *salary;
}


Employe::~Employe() {
    delete name;
    delete age;
    delete id;
    delete salary;
    delete companyname;
    employeecount--;
}

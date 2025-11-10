#include<iostream>
using namespace std;

class Employe {
    string *name;
    int *age;
    string *id;
    double *salary;
    const string *companyname;
    static int employeecount;

public:
    // Parameterized Constructor (Initializer list)
    Employe(string n, int a, string i, double s)
        : companyname(new string("TechSolutions")) {
        this->name = new string(n);
        this->age = new int(a);
        this->id = new string(i);
        this->salary = new double(s);
        employeecount++;
    }

    // Deep Copy Constructor
    Employe(const Employe &e) : companyname(e.companyname) {
        name = new string(*e.name);
        age = new int(*e.age);
        id = new string(*e.id);
        salary = new double(*e.salary);
    }

    // Default Constructor
    Employe() : companyname(new string("TechSolutions")) {
        name = new string("-");
        age = new int(0);
        id = new string("-");
        salary = new double(0.0);
        employeecount++;
    }

    // Display function (const)
    void Display() const {
        cout << "Employee Name: " << *this->name << endl;
        cout << "Age: " << *this->age << endl;
        cout << "ID: " << *this->id << endl;
        cout << "Salary: " << *this->salary << endl;
        cout << "Company: " << *companyname << endl << endl;
    }

    // Static function
    static void TotalCount() {
        cout << "Total Employees: " << employeecount << endl;
    }

    // Passing object as function argument
    void CompareSalary(const Employe &e) const {
        if (*salary > *e.salary)
            cout << *salary << " has greater salary than " << *e.salary << endl;
        else
            cout << *e.salary << " has greater salary than " << *salary << endl;
    }

    // Returning object from function
    Employe TotalSal(Employe &e) {
        Employe temp;
        *temp.salary = *salary + *e.salary;
        return temp;
    }

    double getSalary() const { return *salary; }

    // Destructor
    ~Employe() {
        delete name;
        delete age;
        delete id;
        delete salary;
        delete companyname;
        employeecount--;
    }
};

// Static member initialization
int Employe::employeecount = 0;

int main() {
    // Dynamic objects
    Employe *e1 = new Employe("Raffay", 19, "0014", 5000);
    Employe *e2 = new Employe("Kashaf", 19, "0033", 5100);

    cout << "Employee Data\n";
    e1->Display();
    e2->Display();
    Employe::TotalCount();

    // Compare salaries
    e1->CompareSalary(*e2);

    // Return object from function
    Employe total = e1->TotalSal(*e2);
    cout << "Combined Salary: " << total.getSalary() << endl << endl;


    cout << "Deep Copy Demonstration \n";
    Employe deepCopy = *e1; 
    cout << "Before modification:\n";
    cout << "Original:\n"; e1->Display();
    cout << "Deep Copy:\n"; deepCopy.Display();

    // Modify original
    Employe updated("Raffay (Updated)", 20, "0014", 9000);
    *e1 = updated; 

    cout << "After modifying original:\n";
    cout << "Original:\n"; e1->Display();
    cout << "Deep Copy:\n"; deepCopy.Display();


    delete e1;
    delete e2;
    return 0;
}

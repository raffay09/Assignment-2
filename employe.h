#include <iostream>
#include <string>
using namespace std;

class Employe {
    string *name;
    int *age;
    string *id;
    double *salary;
    const string *companyname;
    static int employeecount;

public:

    Employe();
    Employe(string n, int a, string i, double s);
    Employe(const Employe &e); // Deep copy constructor

    void Display() const;
    static void TotalCount();
    void CompareSalary(const Employe &e) const;
    Employe TotalSal(Employe &e);
    double getSalary() const;

    ~Employe();
};

#include "Employe.h"

int main() {

    Employe *e1 = new Employe("Raffay", 19, "0014", 5000);
    Employe *e2 = new Employe("Kashaf", 19, "0033", 5100);

    cout << "Employee Data\n";
    e1->Display();
    e2->Display();
    Employe::TotalCount();


    e1->CompareSalary(*e2);

    Employe total = e1->TotalSal(*e2);
    cout << "Combined Salary: " << total.getSalary() << endl << endl;

    cout << "Deep Copy Demonstration \n";
    Employe deepCopy = *e1; 
    cout << "Before modification:\n";
    cout << "Original:\n"; e1->Display();
    cout << "Deep Copy:\n"; deepCopy.Display();

    Employe updated("Raffay (Updated)", 20, "0014", 9000);
    *e1 = updated; 

    cout << "After modifying original:\n";
    cout << "Original:\n"; e1->Display();
    cout << "Deep Copy:\n"; deepCopy.Display();

    delete e1;
    delete e2;
    return 0;
}

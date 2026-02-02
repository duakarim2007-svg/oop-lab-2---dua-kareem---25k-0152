#include <iostream>
#include "Employee.h"
using namespace std;

int main() {
    Employee e1, e2, e3;

    cout << "\n--- Enter data for Employee 1 ---\n";
    e1.get_data();

    cout << "\n--- Enter data for Employee 2 ---\n";
    e2.get_data();

    cout << "\n--- Enter data for Employee 3 ---\n";
    e3.get_data();

    cout << "\n--- Salaries After Initial Tax ---\n";
    e1.display();
    cout << endl;
    e2.display();
    cout << endl;
    e3.display();

    // Surprise tax hike ??
    e1.update_tax_percentage(3);
    e2.update_tax_percentage(3);
    e3.update_tax_percentage(3);

    cout << "\n--- Salaries After Tax Increase ---\n";
    e1.display();
    cout << endl;
    e2.display();
    cout << endl;
    e3.display();

    return 0;
}


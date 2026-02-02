#include <iostream>
using namespace std;

class Employee {
private:
    string name;
    double salary;
    double taxPercentage;

public:
    void get_data() {
        cout << "Enter employee name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter monthly salary: ";
        cin >> salary;

        cout << "Enter tax percentage: ";
        cin >> taxPercentage;
    }

    double Salary_after_tax() {
        double tax = (salary * taxPercentage) / 100;
        return salary - tax;
    }

    void update_tax_percentage(double newTax) {
        taxPercentage = newTax;
        cout << "\nTax percentage updated to " << taxPercentage << "%." << endl;
    }

    void display() {
        cout << "\nEmployee Name: " << name << endl;
        cout << "Original Salary: " << salary << endl;
        cout << "Tax Percentage: " << taxPercentage << "%" << endl;
        cout << "Salary After Tax: " << Salary_after_tax() << endl;
    }
};

int main() {
    Employee emp;

    emp.get_data();

    cout << "\n--- Salary After Initial Tax ---";
    emp.display();

    // Surprise tax increase ??
    emp.update_tax_percentage(3);

    cout << "\n--- Salary After Updated Tax ---";
    emp.display();

    return 0;
}


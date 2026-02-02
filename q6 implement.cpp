#include <iostream>
#include "Employee.h"
using namespace std;

void Employee::get_data() {
    cout << "Enter employee name: ";
    cin.ignore();
    getline(cin, name);

    cout << "Enter monthly salary: ";
    cin >> salary;

    cout << "Enter tax percentage: ";
    cin >> taxPercentage;
}

double Employee::Salary_after_tax() {
    double tax = (salary * taxPercentage) / 100;
    return salary - tax;
}

void Employee::update_tax_percentage(double newTax) {
    taxPercentage = newTax;
}

void Employee::display() {
    cout << "Name: " << name << endl;
    cout << "Salary: " << salary << endl;
    cout << "Tax Percentage: " << taxPercentage << "%" << endl;
    cout << "Salary After Tax: " << Salary_after_tax() << endl;
}


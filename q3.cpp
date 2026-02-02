#include <iostream>
using namespace std;

class WaterBottle {
private:
    string company;
    string color;
    double capacityLiters;
    int capacityMilliliters;

public:
    // Setters
    void setCompany(string c) {
        company = c;
    }

    void setColor(string c) {
        color = c;
    }

    void setCapacity(double liters, int milliliters) {
        capacityLiters = liters;
        capacityMilliliters = milliliters;
    }

    // Getters
    string getCompany() {
        return company;
    }

    string getColor() {
        return color;
    }

    double getCapacityLiters() {
        return capacityLiters;
    }

    int getCapacityMilliliters() {
        return capacityMilliliters;
    }

    // Method to update water after drinking (input in ml)
    void drinkWater() {
        int drank;
        cout << "Enter amount of water drank (in ml): ";
        cin >> drank;

        capacityMilliliters -= drank;

        if (capacityMilliliters < 0) {
            capacityMilliliters = 0;
        }

        capacityLiters = capacityMilliliters / 1000.0;
    }

    void display() {
        cout << "Company: " << company << endl;
        cout << "Color: " << color << endl;
        cout << "Water Capacity: " 
             << capacityLiters << " L (" 
             << capacityMilliliters << " ml)" << endl;
    }
};

int main() {
    WaterBottle bottle;

    bottle.setCompany("Nestle");
    bottle.setColor("Blue");
    bottle.setCapacity(1.5, 1500);

    cout << "Initial Bottle Status:" << endl;
    bottle.display();

    bottle.drinkWater();

    cout << "\nAfter Drinking Water:" << endl;
    bottle.display();

    return 0;
}



#include <iostream>
#include <string>
using namespace std;

class StationeryShop {
private:
    string items[50];
    double prices[50];
    int itemCount;

public:
    StationeryShop() {
        itemCount = 0;
    }

    void addItem() {
        if (itemCount >= 50) {
            cout << "Item list is full." << endl;
            return;
        }

        cout << "Enter item name: ";
        cin.ignore();
        getline(cin, items[itemCount]);

        cout << "Enter item price: ";
        cin >> prices[itemCount];

        itemCount++;
        cout << "Item added successfully." << endl;
    }

    void viewItems() {
        if (itemCount == 0) {
            cout << "No items available." << endl;
            return;
        }

        for (int i = 0; i < itemCount; i++) {
            cout << i + 1 << ". " << items[i] << endl;
        }
    }

    void viewItemsWithPrices() {
        if (itemCount == 0) {
            cout << "No items available." << endl;
            return;
        }

        for (int i = 0; i < itemCount; i++) {
            cout << i + 1 << ". " << items[i]
                 << " - Rs. " << prices[i] << endl;
        }
    }

    void editPrice() {
        viewItemsWithPrices();

        int choice;
        cout << "Enter item number to edit price: ";
        cin >> choice;

        if (choice < 1 || choice > itemCount) {
            cout << "Invalid choice." << endl;
            return;
        }

        cout << "Enter new price: ";
        cin >> prices[choice - 1];

        cout << "Price updated successfully." << endl;
    }

    void generateReceipt() {
        if (itemCount == 0) {
            cout << "No items available to generate receipt." << endl;
            return;
        }

        int n;
        cout << "Enter number of different items purchased: ";
        cin >> n;

        double total = 0;

        cout << "\n----- RECEIPT -----\n";
        for (int i = 0; i < n; i++) {
            int itemNo, qty;
            cout << "Enter item number: ";
            cin >> itemNo;

            if (itemNo < 1 || itemNo > itemCount) {
                cout << "Invalid item number." << endl;
                i--;
                continue;
            }

            cout << "Enter quantity: ";
            cin >> qty;

            double cost = prices[itemNo - 1] * qty;
            total += cost;

            cout << items[itemNo - 1] << " x " << qty
                 << " = Rs. " << cost << endl;
        }

        cout << "-------------------" << endl;
        cout << "Total Amount: Rs. " << total << endl;
    }
};

int main() {
    StationeryShop shop;
    int choice;

    do {
        cout << "\n--- Stationery Shop Menu ---\n";
        cout << "1. Add Item\n";
        cout << "2. View Items\n";
        cout << "3. Edit Item Price\n";
        cout << "4. View Items with Prices\n";
        cout << "5. Generate Receipt\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            shop.addItem();
            break;
        case 2:
            shop.viewItems();
            break;
        case 3:
            shop.editPrice();
            break;
        case 4:
            shop.viewItemsWithPrices();
            break;
        case 5:
            shop.generateReceipt();
            break;
        case 6:
            cout << "Exiting program." << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
        }
    } while (choice != 6);

    return 0;
}



#include <iostream>
using namespace std;

int main() {
    string name;
    int choice, quantity, price;
    int total;

    cout << "===== SMART MOBILE STORE =====" << endl;

    cout << "Enter Customer Name: ";
    cin >> name;

    cout << "\n1. Samsung - Rs. 50000" << endl;
    cout << "2. iPhone - Rs. 150000" << endl;
    cout << "3. Infinix - Rs. 35000" << endl;

    cout << "Enter Mobile Choice: ";
    cin >> choice;

    switch(choice) {
        case 1:
            price = 50000;
            break;

        case 2:
            price = 150000;
            break;

        case 3:
            price = 35000;
            break;

        default:
            cout << "Invalid Choice!";
            return 0;
    }

    cout << "Enter Quantity: ";
    cin >> quantity;

    total = price * quantity;

    cout << "\n===== BILL RECEIPT =====" << endl;
    cout << "Customer Name: " << name << endl;
    cout << "Mobile Price: Rs. " << price << endl;
    cout << "Quantity: " << quantity << endl;
    cout << "Total Bill: Rs. " << total << endl;

    cout << "Thank You For Shopping!" << endl;

    return 0;
}

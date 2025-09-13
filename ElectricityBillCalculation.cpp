#include <iostream>
#include <string>
using namespace std;

double calculateBill(string name, int units) {
    double bill = 0;
    if (units <= 100) {
        bill = units * 6.0;
    } else if (units <= 200) {
        bill = 100 * 6.0 + (units - 100) * 8.0; 
    } else {
        bill = 100 * 6.0 + 100 * 8.0 + (units - 200) * 9.0; 
    }
    if (bill > 300) {
        bill += bill * 0.15; 
    }
    return bill >= 50 ? bill : 50; 
}

int main() {
    string name;
    int units;
    cout << "Enter user name: ";
    getline(cin, name);
    cout << "Enter units consumed: ";
    cin >> units;
    double bill = calculateBill(name, units);
    cout << "User: " << name << ", Charge: " << bill << " Taka" << endl;
    return 0;
}
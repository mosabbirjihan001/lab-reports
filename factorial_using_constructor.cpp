#include <iostream>
using namespace std;

class Factorial {
private:
    int num;
    long fact;

public:
    Factorial(int n) {  // Constructor
        num = n;
        fact = 1;
        for (int i = 1; i <= num; i++) {
            fact *= i;  // Calculate factorial
        }
    }

    void display() {
        cout << "Factorial of " << num << " = " << fact << endl;
    }
};

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    Factorial f(n);  // Object creation with constructor
    f.display();
    return 0;
}
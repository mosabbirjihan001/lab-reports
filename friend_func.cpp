#include <iostream>
using namespace std;

class Box {
private:
    double width;

public:
    Box(double w) : width(w) {}

    friend double printWidth(Box box);
};

double printWidth(Box box) {
    return box.width;
}

int main() {
    Box box(10.0);
    std::cout << "Width of box: " << printWidth(box) << std::endl;
    return 0;
}
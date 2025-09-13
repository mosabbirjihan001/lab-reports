#include<bits/stdc++.h>
using namespace std;

class MyClass {
private:
    int privateData;

public:
    MyClass(int value) : privateData(value) {}

    int getPrivateData() const {
        return privateData;
    }

    void setPrivateData(int value) {
        privateData = value;
    }
};

int main() {
    MyClass obj(10);
    std::cout << "Private data: " << obj.getPrivateData() << std::endl;
    obj.setPrivateData(20);
    std::cout << "Private data after modification: " << obj.getPrivateData() << std::endl;
    return 0;
}
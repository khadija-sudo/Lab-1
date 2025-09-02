#include <iostream>
using namespace std;

class Box {
private:
    int* data;

public:

    Box(int value = 0) {
        data = new int(value);
    }
    ~Box() {
        delete data;
    }

    Box(const Box& other) {
        data = new int(*other.data);
        cout << "Copy Constructor (Deep Copy) Called\n";
    }
    Box& operator=(const Box& other) {
        if (this != &other) {
            delete data; 
            data = new int(*other.data);
        }
        cout << "Copy Assignment (Deep Copy) Called\n";
        return *this;
    }

    void setValue(int val) {
        *data = val;
    }

    int getValue() const {
        return *data;
    }
};

int main() {
    Box b1(10);
    cout << "b1 value: " << b1.getValue() << endl;
    Box b2 = b1;
    b2.setValue(20);

    cout << "b1 value (unchanged): " << b1.getValue() << endl;
    cout << "b2 value: " << b2.getValue() << endl;

    Box b3;
    b3 = b1;
    b3.setValue(30);

    cout << "b1 value (still unchanged): " << b1.getValue() << endl;
    cout << "b3 value: " << b3.getValue() << endl;

    return 0;
}

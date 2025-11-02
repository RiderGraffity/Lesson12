#include <iostream>
#include <string>
using namespace std;

class Transport {
protected:
    string name;
    double speed;
    int capacity;
public:
    Transport(string n, double s, int c)
        : name(n), speed(s), capacity(c) {
    }

    virtual void showInfo() const {
        cout << "Transport: " << name << endl;
        cout << "Speed: " << speed << " km/h" << endl;
        cout << "Capacity: " << capacity << " people" << endl;
    }

    virtual ~Transport() {}
};

class Bicycle : public Transport {
public:
    Bicycle(string n, double s, int c)
        : Transport(n, s, c) {
    }

    void showInfo() const override {
        cout << "Bicycle: " << name << endl;
        cout << "Speed: " << speed << " km/h" << endl;
        cout << "Capacity: " << capacity << endl;
    }
};

class Truck : public Transport {
public:
    Truck(string n, double s, int c)
        : Transport(n, s, c) {
    }

    void showInfo() const override {
        cout << "Truck: " << name << endl;
        cout << "Speed: " << speed << " km/h" << endl;
        cout << "Capacity: " << capacity << endl;
    }
};

class Airplane : public Transport {
public:
    Airplane(string n, double s, int c)
        : Transport(n, s, c) {
    }

    void showInfo() const override {
        cout << "Airplane: " << name << endl;
        cout << "Speed: " << speed << " km/h" << endl;
        cout << "Capacity: " << capacity << endl;
    }
};

class Ship : public Transport {
public:
    Ship(string n, double s, int c)
        : Transport(n, s, c) {
    }

    void showInfo() const override {
        cout << "Ship: " << name << endl;
        cout << "Speed: " << speed << " knots" << endl;
        cout << "Capacity: " << capacity << " people" << endl;
    }
};

int main() {
    Bicycle bike("Cross", 25, 1);
    Truck truck("Volvo FH16", 90, 2);
    Airplane plane("Boeing 747", 900, 416);
    Ship ship("Titanic", 40, 2400);

    Transport* vehicles[] = { &bike, &truck, &plane, &ship };

    for (auto v : vehicles) {
        v->showInfo();
        cout << "----------------------" << endl;
    }

    return 0;
}

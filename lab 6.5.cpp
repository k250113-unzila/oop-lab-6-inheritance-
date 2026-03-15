#include <iostream>
using namespace std;

// Base Class
class Device {
protected:
    string brand;
    string model;

public:
    Device(string b, string m) {
        brand = b;
        model = m;
    }

    void displayDevice() {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
    }
};

// Smartphone Class
class Smartphone : virtual public Device {
protected:
    int simSlots;

public:
    Smartphone(string b, string m, int s)
        : Device(b, m) {
        simSlots = s;
    }

    void displaySmartphone() {
        cout << "SIM Slots: " << simSlots << endl;
    }
};

// Tablet Class
class Tablet : virtual public Device {
protected:
    bool stylusSupport;

public:
    Tablet(string b, string m, bool s)
        : Device(b, m) {
        stylusSupport = s;
    }

    void displayTablet() {
        cout << "Stylus Support: "
             << (stylusSupport ? "Yes" : "No") << endl;
    }
};

// HybridDevice Class
class HybridDevice : public Smartphone, public Tablet {
public:
    HybridDevice(string b, string m, int sim, bool stylus)
        : Device(b, m), Smartphone(b, m, sim), Tablet(b, m, stylus) {}

    void display() {
        cout << "Hybrid Device Details:" << endl;
        displayDevice();
        displaySmartphone();
        displayTablet();
    }
};

int main() {

    // Creating HybridDevice object
    HybridDevice gadget("TechBrand", "XPro Hybrid", 2, true);

    gadget.display();

    return 0;
}

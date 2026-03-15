#include <iostream>
using namespace std;

// Base Class
class Vehicle {
protected:
    string make;
    string model;
    int year;

public:
    Vehicle(string mk, string md, int y)
        : make(mk), model(md), year(y) {}

    void displayVehicle() {
        cout << "Make: " << make << endl;
        cout << "Model: " << model << endl;
        cout << "Year: " << year << endl;
    }
};

// Derived Class: Car
class Car : public Vehicle {
protected:
    int doors;
    double fuelEfficiency;

public:
    Car(string mk, string md, int y, int d, double fe)
        : Vehicle(mk, md, y), doors(d), fuelEfficiency(fe) {}

    void displayCar() {
        displayVehicle();
        cout << "Doors: " << doors << endl;
        cout << "Fuel Efficiency: " << fuelEfficiency << " km/l" << endl;
    }
};

// Derived Class: ElectricCar
class ElectricCar : public Car {
private:
    int batteryLife;

public:
    ElectricCar(string mk, string md, int y, int d,
                double fe, int bl)
        : Car(mk, md, y, d, fe) {
        batteryLife = bl;
    }

    void display() {
        cout << "Electric Car Details:" << endl;
        displayCar();
        cout << "Battery Life: " << batteryLife << " km per charge" << endl;
    }
};

int main() {

    // Creating ElectricCar object
    ElectricCar car1("Tesla", "Model 3", 2024, 4, 0, 450);

    car1.display();

    return 0;
}

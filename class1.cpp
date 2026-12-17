

#include <iostream>
#include <string>
using namespace std;

// Interface / Abstract Parent Class
class Car {
public:

    virtual void startEngine() = 0;
    virtual void shiftGear(int gear) = 0;
    virtual void accelerate() = 0;
    virtual void brake() = 0;
    virtual void stopEngine() = 0;

    // Virtual destructor
    virtual ~Car() {}
};

// Child Class
class SportsCar : public Car {
public:

    // Characteristics / Data Members
    string brand;
    string model;
    bool is_engine_on;
    int current_speed;
    int current_gear;

    // Constructor
    SportsCar(string b, string m) {
        brand = b;
        model = m;
        is_engine_on = false;
        current_speed = 0;
        current_gear = 0;
    }

    // Implementing Parent Class Methods

    void startEngine() override {
        is_engine_on = true;
        cout << brand << " " << model
             << " Engine starts with roar!" << endl;
    }

    void shiftGear(int n) override {
        if (!is_engine_on) {
            cout << "Engine is off, cannot shift the gear"
                 << endl;
            return;
        }

        current_gear = n;

        cout << brand << " " << model
             << " : Shifted to gear " << current_gear
             << endl;
    }

    void accelerate() override {
        if (!is_engine_on) {
            cout << "Engine is off, cannot accelerate"
                 << endl;
            return;
        }

        current_speed = current_speed + 20;

        cout << brand << " " << model
             << " : Accelerating to "
             << current_speed << " km/h" << endl;
    }

    void brake() override {
        current_speed = current_speed - 20;

        if (current_speed < 0)
            current_speed = 0;

        cout << brand << " " << model
             << " : Braking, speed is now "
             << current_speed << " km/h" << endl;
    }

    void stopEngine() override {
        if (!is_engine_on) {
            cout << "Engine is already off." << endl;
            return;
        }

        is_engine_on = false;

        cout << brand << " " << model
             << " : Engine stopped." << endl;
    }
};

int main() {

    // Parent pointer pointing to Child object
    Car* mycar = new SportsCar("Ford", "Mustang");

    mycar->startEngine();
    mycar->shiftGear(1);
    mycar->accelerate();
    mycar->brake();
    mycar->stopEngine();

    delete mycar;

    return 0;
}

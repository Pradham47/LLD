#include <bits/stdc++.h>

using namespace std;

class Vehicle
{
protected:
    string name;

public:
    string model;
    int no_of_tyres;

    Vehicle(string name, string model, int no_of_tyres)
    {
        cout << "I am inside Vechile ctor" << endl;
        this->name = name;
        this->model = model;
        this->no_of_tyres = no_of_tyres;
    }

    string get_name()
    {
        return this->name;
    }

public:
    void start_engine()
    {
        cout << "Engine is starting " << name << " " << model << endl;
    }
    void stop_engine()
    {
        cout << "Engine is stopping " << name << " " << model << endl;
    }
    ~Vehicle()
    {
        cout << "Vehicle destructor called" << endl;
    }
};

// child class
class Car : public Vehicle
{
public:
    int no_of_doors;
    string tansmission_type;

    Car(string name, string model, int no_of_tyres, int no_of_doors, string transmission_type) : Vehicle(name, model, no_of_tyres)
    {
        cout << "I am Inside car ctor" << endl;
        this->no_of_doors = no_of_doors;
        this->tansmission_type;
    }

    void start_ac()
    {
        cout << "AC has started of " << get_name() << endl;
    }
    ~Car()
    {
        cout << "Car Destructor called" << endl;
    }
};

class MotorCycle : public Vehicle
{
protected:
    string handle_bar_style;
    string suspension_type;

public:
    MotorCycle(string name, string model, int no_of_tyres, string handle_bar_style,
               string suspension_type) : Vehicle(name, model, no_of_tyres)
    {
        cout << "Motorcycle constructor is called" << endl;
        this->handle_bar_style = handle_bar_style;
        this->suspension_type = suspension_type;
    }
    void wheelie()
    {
        cout << "Wheelie " << name << endl;
    }
    ~MotorCycle()
    {
        cout << "Motorcycle destructor called" << endl;
    }
};

int main()
{
    // First vehicle constructor is called and then Car constructor is called
    Car A("Maruti 800", "LXI", 4, 4, "Manual");
    A.start_engine();
    A.start_ac();
    A.stop_engine();

    // MotorCycle M("BMW", "VXI", 2, "U", "Hard");
    // M.start_engine();
    // M.wheelie();
    // M.stop_engine();
}
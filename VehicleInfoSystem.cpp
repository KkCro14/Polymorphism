#include <iostream>
using namespace std;

// The Vehicle class serves as a base class for different types of vehicles. It contains a method to display the type of vehicle.
class Vehicle 
{
    public:
    void showType() 
    {
        cout << "A vehicle is a mode of transportation." << endl;
    }
};

// The Car class inherits from the Vehicle class and overrides the showType method to provide specific information about the car
class Car : public Vehicle 
{
    public:
    void showType() 
    {
        cout << "A car is a four wheeled vehicle." << endl;
    }
};

// The Bike class also inherits from the Vehicle class and overrides the showType method to provide specific information about the bike
class Bike : public Vehicle 
{
    public:
    void showType() 
    {
        cout << "A bike is a two wheeled vehicle." << endl;
    }
};

int main()
{
    //create objects
    Vehicle* ptr;
    Car c;
    Bike b;

    cout << endl;
    cout << "Vehicle Information System" << endl;
    cout << "--------------------------------------------" << endl;
    c.showType(); // Calls the showType method of the Car class
    b.showType(); // Calls the showType method of the Bike class 

    ptr = &c; // Pointing to Car object
    ptr->showType(); // Calls the showType method of the Car class due to polymorphism

    cout << "--------------------------------------------" << endl;
    cout << endl;

    


    return 0;
}
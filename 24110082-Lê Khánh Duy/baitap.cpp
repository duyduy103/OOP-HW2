/*
Reflection (200–300 words):

In this assignment, I analyzed the real-world requirement of managing a fleet of vehicles in a transportation company. 
From the requirement, I identified the main entity "Vehicle" which represents cars, trucks, motorcycles, etc. 
Each vehicle in the real world has attributes (type, maximum speed, and fuel type) and behaviors (accelerating, showing information). 
Therefore, I designed a Vehicle class in C++ with private attributes to enforce encapsulation and public methods to provide controlled access. 

One challenge was deciding which attributes should be mandatory and how to handle invalid input for speed. 
I solved this by checking the maxSpeed value in the constructor and defaulting to 0 if the input was negative. 
Another challenge was ensuring that the program allowed both predefined vehicles and user-defined vehicles. 
By combining object creation in main() with input from the user, I achieved flexibility in testing different cases. 

The OOP concepts of classes, objects, encapsulation, and methods helped me structure the program clearly. 
Each object created from the Vehicle class models a real-world vehicle instance with its own unique data. 
Methods like accelerate() and displayInfo() represent actions that these vehicles can perform. 

Through this process, I practiced designing a class based on requirements, creating objects, and extending functionality. 
Overall, I learned that object-oriented programming makes the system modular, reusable, and easier to extend in the future.
*/
#include<iostream>
using namespace std;
// This class represents the real-world vehicle entity
// Attributes: type, maxspeed, fueltype
// Behaviors: accelerate, displayInfo
class Vehicle {
    private:
        string type;  // Type of vehicle
        int maxspeed;  // Maximum speed in km/h
        string fueltype;   // Fuel type
    public:
     // Constructor: initializes attributes of Vehicle
         Vehicle( string t, int m, string f ) {
            type = t;
            if(m >= 0) {    // Validate speed (cannot be negative)
            maxspeed = m;
            }
            else maxspeed = 0;
            
            fueltype = f;
         }
        // Getter for vehicle type
        string getType() {
            return type;
        }
        // Getter for maximum speed
        int getMax() {
            return maxspeed;
        }
        // Getter for fuel type
        string getFuelType() {
            return fueltype;
        } 
        // Behavior: simulate vehicle accelerating
        void accelerate () {
            if (maxspeed > 0) {
            cout << "the " << type << " is accelerating to " << maxspeed << " km/h" << endl;
            }
            else cout << "The " << type << " cannot accelerate because its max speed is 0." << endl;
        } 
        // Behavior: display all attributes of the vehicle
        void displayInfo() {
            cout << "Type: " << type << endl;
            cout << "Maxspeed: " << maxspeed << endl;
            cout << "Fueltype: " << fueltype << endl;
        }

};
int main() {
    Vehicle car1("Car1", 200, "Gasoline");
    Vehicle truck("Truck", 150, "Diesel");
    Vehicle motorcycle("Motorcycle", 180, "Gasoline");
    Vehicle car2("Car2", 0, "Gasoline");
    Vehicle car3("Car3", -2, "Gasoline");
    car1.displayInfo();
    car1.accelerate();
    truck.displayInfo();
    truck.accelerate();
    motorcycle.displayInfo();
    motorcycle.accelerate();
    car2.displayInfo();
    car2.accelerate();
    car3.displayInfo();
    car3.accelerate();
    // User input: create a custom vehicle
    cout << "User input " << endl;
    string type;
    int speed;
    string fuel;
    cout << "Enter vehicle type: ";
    cin >> type;
    cout << "Enter max speed (km/h): ";
    cin >> speed;
    cout << "Enter fuel type: ";
    cin >> fuel;
    Vehicle userVehicle(type, speed, fuel);
    userVehicle.displayInfo();
    userVehicle.accelerate();
    return 0;
}
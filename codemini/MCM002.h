#include <bits/stdc++.h>
using namespace std;

class Flight
{
    string flightNumber; // Flight Number
    double Distance;     // Distance travelled by passenger
    string flightType;   // Flight Type of Passenger
    double fuelQuantity; // Fuel Quantity of Passenger
    double fare;         // Fare of Passsenger

public:
    // default constructor
    Flight()
    {
        flightNumber = "";
        Distance = 0.0;
        fuelQuantity = 0.0;
        fare = 0.0;
        flightType = "";
    }
    // parameterized constructor
    Flight(string flightNumber, double Distance, string flightType, double fuelQuantity, double fare)
    {
        this->Distance = Distance;
        this->flightNumber = flightNumber;
        this->fare = fare;
        this->fuelQuantity = fuelQuantity;
        this->flightType = flightType;
    }
    // Setter functions of each field of Flight class
    void setFlightNumber(string flightNumber)
    {
        this->flightNumber = flightNumber;
    }
    void setFlightType(string flightType)
    {
        this->flightType = flightType;
    }
    void setFare(double fare)
    {
        this->fare = fare;
    }
    void setFuel(double fuel)
    {
        this->fuelQuantity = fuel;
    }
    void setDistance(double flightNumber)
    {
        this->Distance = Distance;
    }
    // Getter functions of each field of Flight class
    string getFLightNumber() { return flightNumber; }
    string getFlightType() { return flightType; }
    double getDistance() { return Distance; }
    double getfare() { return fare; }
    double getFuelQuantiy() { return fuelQuantity; }

    // user input function
    void feedInfo()
    {
        cout << "Enter the flight number: ";
        cin >> flightNumber;
        cout << "Enter the flightType: ";
        cin >> flightType;
        cout << "Enter the Distance travlled: ";
        cin >> Distance;
    }
    // disaplaying values for each object
    void displayValues()
    {
        cout << "Flight Number: " << flightNumber << endl;
        cout << "Flight Type: " << flightType << endl;
        cout << "Distance Travelled: " << Distance << endl;
        cout << "Fuel quantity Reading: " << fuelQuantity << endl;
        cout << "Fare: " << fare << endl;
    }
    // fare calculation
    void calculateFare();
    
    // fuel calculation
    void calculateFuel();
    
};

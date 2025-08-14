#include <bits/stdc++.h>
// #include "MCM002.h"
using namespace std;
class Flight
{

    string flightNumber;
    double Distance;
    string flightType;
    double fuelQuantity;
    double fare;

public:
    Flight()
    {
    }
    Flight(string flightNumber, double Distance, string flightType, double fuelQuantity, double fare)
    {
        this->Distance = Distance;
        this->flightNumber = flightNumber;
        this->fare = fare;
        this->fuelQuantity = fuelQuantity;
        this->flightType = flightType;
    }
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
    string getFLightNumber() { return flightNumber; }
    string getFlightType() { return flightType; }
    double getfare() { return fare; }
    double getFuelQuantiy() { return fuelQuantity; }
    double getDistance() { return Distance; }
    void feedInfo()
    {
        cout << "Enter the flight number: ";
        cin >> flightNumber;
        cout << "Enter the flightType: ";
        cin >> flightType;
        cout << "Enter the Distance travlled: ";
        cin >> Distance;
    }
    void displayValues()
    {
        cout << "Flight Number: " << flightNumber << endl;
        cout << "Flight Type: " << flightType << endl;
        cout << "Distance Travelled: " << Distance << endl;
        cout << "Fuel quantity Reading: " << fuelQuantity << endl;
        cout << "Fare: " << fare << endl;
    }
    void calculateFare()
    {
        if (Distance <= 1000)
            fare = 5000;
        else if (Distance > 1000 and Distance <= 1500)
            fare = 11000;
        else if (Distance > 1500 and Distance <= 2000)
            fare = 22000;
        else
            fare = 30000;
    }
    void calculateFuel()
    {
        if (Distance <= 1000)
            fuelQuantity = 4000;
        else if (Distance > 1000 and Distance <= 1500)
            fuelQuantity = 6000;
        else if (Distance > 1500 and Distance <= 2000)
            fuelQuantity = 7500;
        else
            fuelQuantity = 10000;
    }
};
int main()
{
    Flight f[3];
    long maxFare = 0;
    for (int i = 0; i < 3; i++)
    {
        f[i].feedInfo();
        f[i].calculateFare();
        f[i].calculateFuel();
    }
    for (int i = 0; i < 3; i++)
    {
        cout << "User" << i + 1 << "\n";
        f[i].displayValues();
        if (f[i].getfare() > maxFare)
            maxFare = f[i].getfare();
    }
    string flightNum;
    cin >> flightNum;
    cout << "Enter flight number:\n";
    int notAvailable = 0;
    for (int i = 0; i < 3; i++)
    {
        if (f[i].getFLightNumber() != flightNum)
            notAvailable = 1;
    }
    if (notAvailable)
        cout << "FLight not found! Inappropiate flight number";

    cout << "Flight Number of this  ";

    return 0;
}
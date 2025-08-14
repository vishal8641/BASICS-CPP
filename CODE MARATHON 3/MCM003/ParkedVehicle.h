#ifndef PARKEDVEHICEL_H
#define PARKEDVEHICEL_H

#include <iostream>
using namespace std;

enum vehicleType
{
    TWOWH,
    FOURWH,
    Default
};

class ParkedVehicle
{
    char vehicleNum[10];
    static int numVehicles;
    int pHrs;
    int pID;
    
        vehicleType p1;

public:
    ParkedVehicle();

    int getPHrs() const;
    void setPHrs(int pHrs_);
    vehicleType getP1() const;
    void setP1(const vehicleType &p1_);

    int getPID() const;
    void setPID(int pID_);

    friend void operator>>(istream &os, ParkedVehicle &p);
    friend void operator<<(ostream &os, ParkedVehicle &p);
    static void showNumberOfVehicle();
};

#endif // PARKEDVEHICEL_H

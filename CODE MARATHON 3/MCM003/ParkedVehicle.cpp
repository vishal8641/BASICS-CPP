

#include <bits/stdc++.h>
#include "ParkedVehicle.h"
using namespace std;

int ParkedVehicle::getPHrs() const
{
    return pHrs;
}
void ParkedVehicle::setPHrs(int pHrs_)
{
    pHrs = pHrs_;
}
vehicleType ParkedVehicle::getP1() const
{
    return p1;
}
void ParkedVehicle::setP1(const vehicleType &p1_)
{
    p1 = p1_;
}

int ParkedVehicle::getPID() const
{
    return pID;
}
void ParkedVehicle::setPID(int pID_)
{
    pID = pID_;
}
ParkedVehicle::ParkedVehicle()
{
    pHrs = 0;
    pID = 0;
    p1 = vehicleType(2);
    strcpy(vehicleNum, " ");
    numVehicles++;
}
int ParkedVehicle::numVehicles = 0;
void operator>>(istream &os, ParkedVehicle &p)
{
    std::cout << "Enter Vehicle Number: ";
    os.ignore();
    os.getline(p.vehicleNum, 10);
    std::cout << "Enter Parking hours: ";
    os >> p.pHrs;
    std::cout << "Enter Vehicle type\n 0. Two Vehicle\n1. Four Vehicle\n";
    int ch;
    os >> ch;
    if (ch == 0 or ch == 1)
        p.p1 = vehicleType(ch);
    else
    {
        p.p1 = vehicleType(2);
    }
}
void operator<<(ostream &op, ParkedVehicle &p)
{
    op << "Vehicle Number: ";
    op << p.vehicleNum;
    op << "\nParking Hours: ";
    op << p.pHrs;
    op << "\nVehicle Id: ";
    op << p.pID;
    if (p.p1 == 0)
        op << "\nVehicle Type: Two wheeler\n";
    else if (p.p1 == 1)
        op << "\nVehicle Type: Four wheeler\n";
    else
        op << "\nVehicle Type: Not given\n";
}
void ParkedVehicle::showNumberOfVehicle()
{
    cout << "\nNumber of Vehicle in Parking" << numVehicles << "\n";
}

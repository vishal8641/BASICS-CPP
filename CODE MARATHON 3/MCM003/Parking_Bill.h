#ifndef PARKING_BILL_H
#define PARKING_BILL_H

#include <bits/stdc++.h>
#include "ParkedVehicle.cpp"
using namespace std;

class ParkingBill
{
    int billNumber;
    ParkedVehicle parkedVehicle;
    float parkingAmountCharges;
    int parkingChargesTwoWheeler[4];
    int parkingChargesFourWheeler[4];
    static int generateBillNumber;

public:
    ParkingBill(int billNumber = generateBillNumber, float charges, ParkedVehicle p = ParkedVehicle());

    float getParkingAmountCharges() const;
    void setParkingAmountCharges(float const parkingAmountCharges_);
    ParkedVehicle getParkedVehicle() const;
    void setParkedVehicle(const ParkedVehicle &parkedVehicle_);
    int getBillNumber() const;
    void setBillNumber(int billNumber_);

    void calCulate();
};

#endif // PARKING_BILL_H

#include "Parking_Bill.h"
#include <bits/stdc++.h>
using namespace std;

int ParkingBill::generateBillNumber = 1001;

float ParkingBill::getParkingAmountCharges() const
{
    return parkingAmountCharges;
}

void ParkingBill::setParkingAmountCharges(float const parkingAmountCharges_)
{
    parkingAmountCharges = parkingAmountCharges_;
}

ParkedVehicle ParkingBill::getParkedVehicle() const
{
    return parkedVehicle;
}
void ParkingBill::setParkedVehicle(const ParkedVehicle &parkedVehicle_)
{
    parkedVehicle = parkedVehicle_;
}

int ParkingBill::getBillNumber() const
{
    return billNumber;
}
void ParkingBill::setBillNumber(int billNumber_)
{
    billNumber = generateBillNumber++;
}

ParkingBill::ParkingBill(int billNumber = generateBillNumber, float charges, ParkedVehicle p = ParkedVehicle())

{
    this->billNumber = billNumber;
    this->parkingAmountCharges = charges;
    this->parkedVehicle = p;
    parkingChargesTwoWheeler[0] = 10;
    parkingChargesTwoWheeler[1] = 20;
    parkingChargesTwoWheeler[2] = 30;
    parkingChargesTwoWheeler[3] = 100;

    parkingChargesFourWheeler[0] = 20;
    parkingChargesFourWheeler[1] = 30;
    parkingChargesFourWheeler[2] = 40;
    parkingChargesFourWheeler[3] = 200;
}
ParkingBill::~ParkingBill()
{
    cout << "Destructor called\n";
}

void ParkingBill::calCulate()
{

    if (parkedVehicle.getP1() == 0)
    {
        int hrs = parkedVehicle.getPHrs();
        if (hrs <= 3)
            parkingAmountCharges = parkingChargesTwoWheeler[0];
        else if (hrs > 3 and hrs <= 6)
            parkingAmountCharges = parkingChargesTwoWheeler[1];
        else if (hrs > 6 and hrs <= 12)
            parkingAmountCharges = parkingChargesTwoWheeler[2];
        else
            parkingAmountCharges = parkingChargesTwoWheeler[3];
    }
    else if (parkedVehicle.getP1() == 1)
    {
        int hrs = parkedVehicle.getPHrs();
        if (hrs <= 3)
            parkingAmountCharges = parkingChargesFourWheeler[0];
        else if (hrs > 3 and hrs <= 6)
            parkingAmountCharges = parkingChargesFourWheeler[1];
        else if (hrs > 6 and hrs <= 12)
            parkingAmountCharges = parkingChargesFourWheeler[2];
        else
            parkingAmountCharges = parkingChargesFourWheeler[3];
    }
}

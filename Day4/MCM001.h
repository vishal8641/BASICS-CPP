#include <bits/stdc++.h>
using namespace std;
class Electricity
{
    int sanctionLoad;
    int ElectricitySlab;
    long presentReading;
    long previousReading;
    long consumption;

public:
    Electricity();
    void setValues(int sanctionLoad, int ElectricitySlab, long presentReading, long previousReading);
    int getSanctionLoad();
    int getSlab(); // here all the functions are declared
    long getPresentReading();
    long getPreviousReading();
    long getconsumption();
    int calculateElectricityBill();
    void acceptValues();
    void displayValues();
};
Electricity::Electricity() // default constructor is being created
{
    ElectricitySlab = 0;
    presentReading = 0;
    previousReading = 0;
    sanctionLoad = 0;
}
void Electricity::setValues(int sanctionLoad, int ElectricitySlab, long presentReading, long previousReading)
{
    this->consumption = presentReading - previousReading;
    this->ElectricitySlab = ElectricitySlab;
    this->presentReading = presentReading;
    this->previousReading = previousReading;
    this->sanctionLoad = sanctionLoad;
}
long Electricity::getPresentReading()
{
    return presentReading;
}
long Electricity::getPreviousReading()
{
    return previousReading;
}
long Electricity::getconsumption()
{
    return consumption;
}
int Electricity::getSlab()
{
    return ElectricitySlab;
}
int Electricity::getSanctionLoad()
{
    return sanctionLoad;
}
int Electricity::calculateElectricityBill();

void Electricity::acceptValues()
{
    cout << "Enter the sanction load: ";
    cin >> sanctionLoad;
    cout << "Enter the slab: ";
    cin >> ElectricitySlab;
    cout << "Enter the present reading: ";
    cin >> presentReading;
    cout << "Enter the previous reading: ";
    cin >> previousReading;
    cout << "Enter consumption:";
    cin >> consumption;
    consumption = presentReading - previousReading;
}
void Electricity::displayValues()
{
    cout << "Sanction Load: " << sanctionLoad << endl;
    cout << "Slab: " << ElectricitySlab << endl;
    cout << "Present Reading: " << presentReading << endl;
    cout << "Previous Reading: " << previousReading << endl;
    cout << "Consumption: " << consumption << endl;
}

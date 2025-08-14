#include <iostream>
using namespace std;
class Electricity
{
private:
    long presentReading;
    long previousReading;

public:
    int sanctionLoad;
    int electricityslab;

    long consumption;

    Electricity(int s, int e)
    {
        sanctionLoad = s; // default constructor
        electricityslab = e;
    }
    void setValues(int s, int e)
    {
        long presentReading; // setter method to set value
        long previousReading;
    }
    void getValues(int s, int e) // getter method to acces private value
    {
        int presentReading;
        int previousReading;
    }

    int accept(int sanctionLoad, int electricityslab, long presentReading, long previousReading, long consumption) // accept method to take input from customer
    {

        cout << "Enter the present reading of meter" << endl;
        cin >> presentReading;

        cout << "Enter the past reading of meter" << endl;
        cin >> previousReading;

        cout << "Enter the Sanction load" << endl;
        cin >> sanctionLoad;

        cout << "Enter the electricityslab" << endl;
        cin >> electricityslab;

        cout << "Enter the Consumption" << endl;
        cin >> consumption;
    }
    void display() // display method to print the existed value by user
    {
        cout << "present reading entered by you is" << presentReading << endl;
        cout << "previous reading entered by you is" << previousReading << endl;
        cout << "sanction load entered by you is" << sanctionLoad << endl;
        cout << "electricityslab entered by you is" << electricityslab << endl;
        cout << "consumption entered by you is" << consumption << endl;
    }

    double calculateElectricityBill(int presentReading, int previousReading)
    {
        int bill; // Calculate method to calculate electricity bill
        if (presentReading < previousReading)
        {
            return 0;
        }

        bill = (sanctionLoad * electricityslab) + (consumption * electricityslab / 100); // bill of customer is generated

        return bill;
    }
};
int main()
{
    Electricity e1(239, 200);
    Electricity e2(239, 200);              // here we have created object of class electricity
    e1.accept(2400, 450, 239, 200, 620);   // accept method is called to take input from user
    e1.setValues(239, 200);                // setter method is called to set value of user
    e1.getValues(239, 200);                // getter method is called to get value provided by customer
    e1.display();                          // display method  is called to display value entered by customer
    e1.calculateElectricityBill(239, 620); // overall bill is calculated here

    e1.accept(2430, 430, 236, 215, 640);
    e1.display();
    e1.calculateElectricityBill(236, 618);
}
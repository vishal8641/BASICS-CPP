#include <iostream>
using namespace std;
// create an employee with id(int),name(string),birthdate date and designation enum desig(clerk,manager,engineer),salary float,
//  create a list of 3 employee and display their details in ascending order of salary
class date
{
    int day, month, year;

public:
    friend istream &operator>>(istream &in, date &d)
    {
        cout << "Enter day,month and year: ";
        in >> d.day >> d.month >> d.year;
        return in;
    }
    friend ostream &operator<<(ostream &out, date &d)
    {
        out << d.day << "/" << d.month << "/" << d.year;
        return out;
    }
};
enum desig
{
    clerk,
    manager,
    engineer
};
class Employee
{
    int id;
    string name;
    date birthdate;
    int designation;
    float salary;

public:
    friend istream &operator>>(istream &in, Employee &e)
    {
        cout << "Enter id: ";
        in >> e.id;
        cout << "Enter name: ";
        in >> e.name;
        cout << "Enter birthdate: ";
        in >> e.birthdate;
        cout << "Enter designation: ";
        int temp;
        in >> temp;
        e.designation = (desig)temp;

        cout << "Enter salary: ";
        in >> e.salary;
        return in;
    }
    friend ostream &operator<<(ostream &out, Employee &e)
    {
        out << "Id: " << e.id << endl;
        out << "Name: " << e.name << endl;
        out << "Birthdate: " << e.birthdate << endl;
        if (e.designation == clerk)
            out << "Designation: Clerk" << endl;
        else if (e.designation == manager)
            out << "Designation: Manager" << endl;
        else
            out << "Designation: Engineer" << endl;

        out << "Salary: " << e.salary << endl;
        return out;
    }
    bool operator>(Employee &e)
    {
        return this->salary > e.salary;
    }
};
int main()
{
    Employee e[3];
    for (int i = 0; i < 3; i++)
    {
        cout << "Enter details of employee " << i + 1 << endl;
        cin >> e[i];
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = i; j < 3; j++)
        {
            if (e[i] > e[j])
            {
                Employee temp = e[i];
                e[i] = e[j];
                e[j] = temp;
            }
        }
    }
    cout << "Details of employees in ascending order of salary: " << endl;
    for (int i = 0; i < 3; i++)
    {

        cout << e[i];
    }

    return 0;
}
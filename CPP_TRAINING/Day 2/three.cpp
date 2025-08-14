#include <bits/stdc++.h>
using namespace std;

class Date
{
private:
    int month;
    int day;
    int year; // pointers to object
              //  array of objects
              // copy constructor    //shallow copy
              // constructo with one parameter
public:
    Date()
    {
        month = 0;
        year = 0;
        day = 0;
    }
    Date(int d, int m, int y)
    {
        day = d;
        month = m;
        year = y;
    }
    Date(const Date *d1)
    {
        this->day = d1->day;
        this->month = d1->month;
        this->year = d1->year;
    }
    void setMonth(int m)
    {
        month = m;
    }

    int getMonth() const
    {
        // month++;
        return month;
    }
    void disp()
    {
        cout << "Date is : " << this->day << "/" << this->month << "/" << this->year << endl;
    }
};

int main()
{

    Date *d0 = new Date(1, 2, 2001);
    // cout << d0->getMonth() << endl;
    d0->setMonth(5);
    // cout << d0->getMonth() << endl;
    Date *d1 = new Date(d0);
    // cout << d0->getMonth() << endl;
    Date *d2 = new Date(9, 8, 2007);
    Date *d3 = d2;
    d0->disp();
    d1->disp();
    d2->disp();
    d3->disp();
    return 0;
}

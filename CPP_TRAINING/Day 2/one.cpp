#include <bits/stdc++.h>
using namespace std;

class Date
{
private:
    int month;
    int day;
    int year;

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
    void setMonth(int m)
    {
        month = m;
    }

    int getMonth() const
    {
        // month++;
        return month;
    }
};

int main()
{

    Date *date = new Date(1, 2, 3);
    cout << date->getMonth() << endl;
    date->setMonth(5);
    cout << date->getMonth() << endl;
    return 0;
}
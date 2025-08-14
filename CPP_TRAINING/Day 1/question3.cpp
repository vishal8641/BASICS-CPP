#include <iostream>
using namespace std;

class Box
{
    int height, width;

    static int boxcount;

public:
    Box(int x, int y)
    {
        this->height = x;
        this->width = y;

        boxcount++;
    }

    void calculateArea()
    {
        int area = height * width;
        cout << "Area of box " << boxcount << ": " << area << "\n";

        int static printBoxcount()
        {
            cout << "Box count is : " << boxcount << "\n";
        }
    }
};

int Box::boxcount = 0;

int main()
{
    Box *b1 = new Box(6, 3);
}

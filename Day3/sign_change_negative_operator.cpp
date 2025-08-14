#include <bits/stdc++.h>
using namespace std;
class space
{
    int x;
    int y;
    int z;

public:
    void getdata(int a, int b, int c);
    void display(void);
    friend void operator-(space &s);
    void operator-(space &s)
    {
        s.x = -s.x;
        s.y = -s.y;
        s.z = -s.z;
    };
};
void space ::getdata(int a, int b, int c)
{
    x = a;
    y = b;
    z = c;
}
void space ::display(void)
{

    cout << x << " ";
    cout << y << " ";
    cout << z << "\n";
}
void operator-(space &s)
{
    s.x = -s.x;
    s.y = -s.y;
    s.z = -s.z;
}
int main()
{
    space S;
    S.getdata(10, -20, 30);
    -S;
    S.display();
    return 0;
}
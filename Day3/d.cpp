#include <bits/stdc++.h>
using namespace std;

class A
{
private:
    int value;

public:
    A() {}
    A(int i) { value = 1; }

    A operator&&(const A &a)
    {
        A obj;
        obj.value = value && a.value;
        return obj;
    }

    void result()
    {
        if (value)
            cout << "Both value is non zero " << endl;
        else
            cout << "Any one or both value is equal to zero" << endl;
    }
};
int main()
{
    A a1(95), a2(78);
    A a3;

    a3 = a1 && a2;
    a3.result();

    return 0;
}
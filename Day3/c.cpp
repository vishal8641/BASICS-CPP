#include <iostream>
using namespace std;
const int size = 5;
class vector
{
    int v[100];

public:
    vector();
    vector(int *x);
    friend vector operator*(vector b, int a);
    friend vector operator*(int a, vector b);
    void print();
};
vector::vector()
{
}
vector::vector(int *arr)
{
    for (int i = 0; i < 100; i++)
    {
        v[i] = arr[i];
    }
}

vector operator*(vector v, int a)
{
    vector v1;
    for (int i = 0; i < 100; i++)
    {
        v1.v[i] = v.v[i] * a;
    }
    return v1;
}
vector operator*(int a, vector v)
{

    vector v1;
    for (int i = 0; i < 100; i++)
    {
        v1.v[i] = v.v[i] * a;
    }
    return v1;
}

void vector::print()
{
    for (int i = 0; i < 100; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}
int main()
{
    int arr[5] = {1, 2, 3, 4, 7};
    vector v(arr);
    v.print();
    vector v3 = v * 9;
    v3.print();
    return 0;
}
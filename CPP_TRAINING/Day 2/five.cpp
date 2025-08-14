#include <iostream>

using namespace std;

int *fun()
{

    int x = 5;

    return &x;
}
int main()
{
    int *p = fun();
    fflush(stdin);
}
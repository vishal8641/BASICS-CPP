#include <iostream>
using namespace std;

char &replace(int i);
char s[80] = "hello coder ";

int main()

{
    // int a, &ref = a;
    int a = 10;
    int &ref = a; // independent reference

    cout << a << " " << ref << " " << &ref << " " << endl;
    // replace(5) = 'l'; // assign x to space after hello
    // cout << s;

    return 0;
}
// char &replace(int i)
// {
//     return s[i];
// }
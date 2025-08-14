#include <bits/stdc++.h>
using namespace std;

struct Person
{
    int age;
    char name[69];
};

void updateSearch(Person *p, int age)
{
    p->age = age;
}
int main()
{

    Person p;
    p.age = 10;
    cout << p.age << endl;
    updateSearch(&p, 20);
    cout << p.age << endl;

    return 0;
}

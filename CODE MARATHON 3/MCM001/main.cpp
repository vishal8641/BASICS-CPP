#include <bits/stdc++.h>
#include "Item.cpp"
using namespace std;

int main()
{
    Item i;
    try
    {
        if (i.getCashinHand() > 0)
        {
            while (i.getCashinHand() > 0)
            {

                i.sellItem();
            }
        }
        else
        {
            throw Cse1;
        }
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << '\n';
    }

    return 0;
}
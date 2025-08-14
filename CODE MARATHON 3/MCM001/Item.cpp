#include "Item.h"
#include <bits/stdc++.h>
#include "CustomException.h"
Item::Item()
{
    this->cashinHand = 100;
}
void Item::setCashinHand(int n)
{
    cashinHand = n;
}
void Item::setCostPeritem(int n)
{
    costPeritem = n;
}
void Item::setNoOfitems(int n)
{
    noOfitems = n;
}
int Item::getCashinHand()
{
    return cashinHand;
}
int Item::getCostPeritem()
{
    return costPeritem;
}
int Item::getNoOfitems()
{
    return noOfitems;
}
int Item::productType()
{
    return product_Type;
}
void Item::setProductType(int n)
{
    product_Type = n;
}
void Item::sellItem()
{

    std::cout << "Press 1 to buy burger\n";
    std::cout << "Press 2 to buy pizza\n";
    std::cout << "Enter a choice: ";
    char c;
    std::cin >> c;
    product_Type = c - '0';
    if (product_Type == 1 or product_Type == 2)
    {
        std::cout << "Enter number of items: ";
        int a;
        std::cin >> a;
        noOfitems = abs(a);

        int totalCost = 0;
        if (product_Type == 1)
            totalCost = BURGER * noOfitems;
        if (product_Type == 2)
            totalCost = PIZZA * noOfitems;
        try
        {
            if (totalCost > cashinHand)
            {
                throw Cse1;
            }
            else
            {
                if (product_Type == 1)
                {
                    std::cout << noOfitems << " Burger(s) bought successfully!\n";
                }
                if (product_Type == 2)
                {
                    std::cout << noOfitems << " PIZZA(s) bought successfully!\n";
                }

                cashinHand = cashinHand - totalCost;
            }
        }

        catch (const std::exception &e)
        {
            std::cerr << e.what() << '\n';
        }
    }

    else
    {
        std::cout << "Incorrect choice! Enter a correct choice!\n";
    }

    // int cnt=0;
    // int totalCost=0;
    // do
    // {
    //     std::cout<<"Press 1 to buy burger\n ";
    //     std::cout<<"Press 2 to buy burger\n ";
    //     std::cout<<"Enter a choice: ";
    //     std::cin>>ch;
    //     switch (ch)
    //     {
    //     case 1:
    //         std::cout<<"Burger purchased\n";
    //         cnt++;
    //         totalCost+=BURGER;
    //         break;
    //     case 2:
    //         std::cout<<"Pizza purchased\n";
    //         cnt++;
    //         totalCost+=PIZZA;
    //         break;
    //     default:
    //         std::cout << "Wrong input";
    //         break;
    //     }
    // } while ();
}
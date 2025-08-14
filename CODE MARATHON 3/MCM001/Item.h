#ifndef ITEM_H
#define ITEM_H

#include <iostream>

enum Items
{
    BURGER = 10,
    PIZZA = 20
};
class Item
{
private:
    /* data */
    int cashinHand;
    int product_Type;
    int costPeritem;
    int noOfitems;

public:
    Item();
    

    void sellItem();

    int getCashinHand();
    void setCashinHand(int cashinHand_);

    int getNoOfitems();
    void setNoOfitems(int noOfitems_);

    int getCostPeritem();
    void setCostPeritem(int costPeritem_);
    int productType();
    void setProductType(int productType);
};

#endif // ITEM_H

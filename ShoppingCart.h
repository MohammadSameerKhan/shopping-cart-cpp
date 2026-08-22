#ifndef SHOPPINGCART_H
#define SHOPPINGCART_H

#include "Bag.h"
#include "item.h"

#include <iostream>
#include <iomanip>

using namespace std;

template <class ItemType>
class ShoppingCart : public Bag<ItemType>
{
    private:
        double totalPrice;
    public:
        ShoppingCart();
        double getTotalPrice();
        bool add(Item newItem);
        bool remove(Item anItem);
};

#endif

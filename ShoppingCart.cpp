#include "shoppingCart.h"
#include "Bag.h"
using namespace std;

template <class ItemType>
ShoppingCart<ItemType>::ShoppingCart()
{
    totalPrice = 0;
}

template <class ItemType>
bool ShoppingCart<ItemType>::add(Item newItem)
{
    bool added = Bag<ItemType>::add(newItem);
    if (added)
        totalPrice = totalPrice + (newItem.getItem_quantity() * newItem.getItem_price());
    return added;
}

template <class ItemType>
bool ShoppingCart<ItemType>::remove(Item anItem)
{
    bool removed = Bag<ItemType>::remove(anItem);
    if (removed)
        totalPrice = totalPrice - (anItem.getItem_quantity() * anItem.getItem_price());
    return removed;
}

template <class ItemType>
double ShoppingCart<ItemType>::getTotalPrice()
{
    return totalPrice;
}

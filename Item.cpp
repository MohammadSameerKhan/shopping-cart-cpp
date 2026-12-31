/**
 * Mohammad Khan 
 * gx6174jg
 * Jie
 * 2/6/2023
 * item.cpp
*/

#include "Item.h"
#include <string>

using namespace std;

Item::Item() : name_of_item(""), unit_price_of_item(0), quantity_of_item(0) {
}

Item::Item(string n, double p, int q) : name_of_item(n), unit_price_of_item(p), quantity_of_item(q) {
}

// Setters
void Item::setItem_name(string n) {
name_of_item = n;
}
void Item::setItem_price(double p) {
unit_price_of_item = p;
}
void Item::setItem_quantity(int q) {
quantity_of_item = q;
}

// Getters
string Item::getItem_name() {
return name_of_item;
}
double Item::getItem_price() {
return unit_price_of_item;
}
int Item::getItem_quantity() {
return quantity_of_item;
}

// Two items are equal when name, price and quantity all match
bool operator==(Item i1, Item i2) {
return (i1.getItem_name() == i2.getItem_name() && i1.getItem_price() == i2.getItem_price()
&& i1.getItem_quantity() == i2.getItem_quantity());
}

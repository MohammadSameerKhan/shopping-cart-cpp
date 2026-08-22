#ifndef ITEM_H
#define ITEM_H

#include<string>
#include<iostream>
using namespace std;
class Item{
    
    public:
        Item();
        Item(string name, double price, int quantity);
        
        void setItem_name(string name);
        void setItem_price(double price);
        void setItem_quantity(int quantity);
        
        string getItem_name();
        double getItem_price();
        int getItem_quantity();
    private:
        string name_of_item;
        double unit_price_of_item;
        int quantity_of_item;
        
        friend ostream &operator << (ostream &output, Item &it){
            output << it.name_of_item << " " << it.unit_price_of_item << " " << it.quantity_of_item;
            return output;
        }
        friend istream &operator >> (istream &input, Item &it){
            input >> it.name_of_item >> it.unit_price_of_item >> it.quantity_of_item;
            return input;
        }
};
bool operator==(Item i1, Item i2);
#endif

# Shopping cart

A C++ shopping cart for a data structures class. You enter an item with a name, unit price and quantity, and it prints the item and the total.

The cart is built on a Bag class that I wrote as a template.

- `BagInterface.h`: the operations a bag supports, such as add, remove and contains
- `Bag`: an array-based bag
- `Item`: one product, with input, output and equality operators
- `ShoppingCart`: extends Bag and keeps a running total
- `main.cpp`: asks for an item and prints the result

## Example

```
Welcome to THE SHOPPING CENTER
Enter the item you selected as the following order:
name unitPrice quantity
(Name can not contain any space. Otherwise errors happen!)

Laptop 799.99 1

The shopping cart contains:
Laptop 799.99 1
The total price of the order is 799.99
```

The design document and user manual are in `Design_Document.docx` and `User_Manual.docx`.

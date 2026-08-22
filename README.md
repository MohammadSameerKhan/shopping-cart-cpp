# Shopping Cart Application

A C++ e-commerce shopping cart built on top of a custom generic **Bag** abstract data type (ADT), demonstrating inheritance, templates, and operator overloading.

## Overview
The application lets a user add items (name, unit price, quantity) to a shopping cart, then reports the total cost of the order. `ShoppingCart` extends a generic `Bag<ItemType>` class, adding price-tracking logic on top of the Bag's core add/remove/contains functionality.

## Components
- **`BagInterface`** — an abstract interface defining core bag operations (`add`, `remove`, `contains`, `clear`, `getFrequencyOf`, etc.)
- **`Bag`** — a templated, array-based implementation of `BagInterface`
- **`Item`** — represents a single product with a name, unit price, and quantity, with overloaded `<<` / `>>` operators for easy I/O and an `==` operator for comparison
- **`ShoppingCart`** — extends `Bag<ItemType>`, adding `getTotalPrice()` and overriding `add`/`remove` to keep a running total as items are added or removed
- **`main.cpp`** — drives the application: prompts for item details, adds them to the cart, and displays the cart contents and total price

## Example

Welcome to XXX SHOPPING CENTER
Enter the item you selected as the following order:
name unitPrice quantity
(Name can not contain any space. Otherwise errors happen!)

Laptop 799.99 1

The shopping cart contains:
Laptop 799.99 1
The total price of the order is 799.99


## Skills Demonstrated
- Generic/templated class design (`Bag<ItemType>`)
- Inheritance and interface-based design (`ShoppingCart` extends `Bag`, `Bag` implements `BagInterface`)
- Operator overloading (`<<`, `>>`, `==`)
- Encapsulation and state tracking (running total price)

## Documentation
Full design and user documentation are included in this repo (`Design_Document.docx`, `User_Manual.docx`).

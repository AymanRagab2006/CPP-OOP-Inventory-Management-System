#include "product.h"
#include <bits/stdc++.h>

using namespace std;

Product::Product(int productId, string productName, int quantity, double price) {
    this->productId = productId;
    this->productName = productName;
    this->quantity = quantity;
    this->price = price;
}

int Product::getId() const {
    return this->productId;
}

string Product::lineRepresentation() const {
    return to_string(this->productId) + "," + this->productName + "," + to_string(this->quantity) + "," + to_string(this->price);
}

void Product::printInfo() const {
    cout << "Product ID: " << productId
         << ", Name: " << productName
         << ", Quantity: " << quantity
         << ", Price: " << price << endl;
}


void Product::sellOne() {
    if (this->quantity > 0) {
        this->quantity--;
    } else {
        cout << "Product out of stock!" << endl;
    }
}

void Product::restock(int amount) {
    if (amount > 0) {
        this->quantity += amount;
    } else {
        cout << "Invalid restock amount!" << endl;
    }
}

Product Product::fromString(string line) {
    stringstream ss(line);
    string idStr, name, qtyStr, priceStr;

    getline(ss, idStr, ',');
    getline(ss, name, ',');
    getline(ss, qtyStr, ',');
    getline(ss, priceStr, ',');

    int id = stoi(idStr);
    int qty = stoi(qtyStr);
    double price = stod(priceStr);

    return Product(id, name, qty, price);
}


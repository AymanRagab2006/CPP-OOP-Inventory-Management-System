#ifndef PRODUCT_H_
#define PRODUCT_H_

#include "record.h"
#include <bits/stdc++.h>

using namespace std;

class Product : public Record {
    private:
        int productId;
        string productName;
        int quantity;
        double price;

    public:
        Product(int productId, string productName, int quantity, double price);

        int getId() const override;
        string lineRepresentation() const override;
        void printInfo() const override;
        void sellOne();
        void restock(int amount);

        static Product fromString(string line);
    
};
#endif
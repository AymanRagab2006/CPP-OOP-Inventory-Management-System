#ifndef STOREDB_H_
#define STOREDB_H_  

#include "product.h"
#include "employee.h"
#include <bits/stdc++.h>

using namespace std;

class StoreDB {
    private: 
        vector<Employee> employees;
        vector<Product> products;
        string employeesFile;
        string productsFile;
    
    public:
        StoreDB(string employeesFile, string productsFile);

        void loadEmployees();
        void saveEmployees();
        void loadProducts();
        void saveProducts();

        void addEmployee(Employee emp);
        void addProduct(Product prod);
        
        void listEmployees();  
        void listProducts();

        void sellProduct(int productId);

};

#endif
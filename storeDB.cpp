#include "storeDB.h"
#include <bits/stdc++.h>

using namespace std;

StoreDB::StoreDB(string employeesFile, string productsFile) {
    this->employeesFile = employeesFile;
    this->productsFile = productsFile;
    loadEmployees();
    loadProducts();
}


void StoreDB::loadEmployees() {
    employees.clear();
    ifstream in(employeesFile);
    if (!in) return;

    string line;
    while (getline(in, line)) {
        if (!line.empty()) {
            employees.push_back(Employee::fromString(line));
        }
    }
    in.close();

    cout << "Loaded " << employees.size() << " employees." << endl;

}


void StoreDB::loadProducts() {
    products.clear();
    ifstream in(productsFile);
    if (!in) return;

    string line;
    while (getline(in, line)) {
        if (!line.empty()) {
            products.push_back(Product::fromString(line));
        }
    }
    in.close();

    cout << "Loaded " << products.size() << " products." << endl;

}


void StoreDB::saveEmployees() {
    ofstream fout(employeesFile);
    for (auto& emp : employees) {
        fout << emp.lineRepresentation() << endl;
    }
    fout.close();
}

void StoreDB::saveProducts() {
    ofstream fout(productsFile);
    for (auto& prod : products) {
        fout << prod.lineRepresentation() << endl;
    }
    fout.close();
}

void StoreDB::addEmployee(Employee emp) {
    employees.push_back(emp);
}

void StoreDB::addProduct(Product prod) {
    products.push_back(prod);
}

void StoreDB::listEmployees()  {
    cout << "\n--- Employees ---\n";
    if (employees.empty()) {
        cout << "No employees loaded." << endl;
        return;
    }
    for (const auto& emp : employees) {
        emp.printInfo();
        cout << "-----------------\n";
    }
}

void StoreDB::listProducts() {
    cout << "\n--- Products ---\n";
    if (products.empty()) {
        cout << "No products loaded." << endl;
        return;
    }
    for (const auto& prod : products) {
        prod.printInfo();
        cout << "-----------------\n";
    }
}

void StoreDB::sellProduct(int productId) {
    for (auto& prod : products) {
        if (prod.getId() == productId) {
            prod.sellOne();
            return;
        }
    }
    cout << "Product with ID " << productId << " not found!" << endl;
}
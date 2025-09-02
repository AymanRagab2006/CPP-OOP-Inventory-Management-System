#include "storeDB.h"
#include <bits/stdc++.h>
using namespace std;

int main() {
    StoreDB db("employees.txt", "products.txt");

    db.loadEmployees();
    db.loadProducts();

    db.addEmployee(Employee(101, "Ayman Ahmed", "aymanr2710@gmail.com"));
    db.addEmployee(Employee(102, "Torpedo", "torped@gmail.com.com"));

    db.addProduct(Product(201, "Laptop", 5, 999.99));
    db.addProduct(Product(202, "Phone", 10, 499.50));

    cout<<"-----Employees-----"<<endl;
    db.listEmployees();
    cout<<"\n-----Products-----"<<endl;
    db.listProducts();

    db.sellProduct(201);
    db.sellProduct(202);

    db.saveEmployees();
    db.saveProducts();

    return 0;
}

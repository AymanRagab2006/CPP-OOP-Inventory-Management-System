#include "employee.h"
#include <bits/stdc++.h>

using namespace std;

Employee::Employee(int employeeId, string name, string email) {
    this->employeeId = employeeId;
    this->name = name;
    this->email = email;
}
int Employee::getId() const {
    return this->employeeId;
}
string Employee::lineRepresentation() const {
    return to_string(this->employeeId) + "," + this->name + "," + this->email;
}
void Employee::printInfo() const {
    cout << "Employee ID: " << employeeId
         << ", Name: " << name
         << ", Email: " << email << endl;
}


Employee Employee::fromString(string line) {
    stringstream ss(line);
    string idStr, name, email;

    getline(ss, idStr, ',');
    getline(ss, name, ',');
    getline(ss, email, ',');

    int id = stoi(idStr);
    return Employee(id, name, email);
}

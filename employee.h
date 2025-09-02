#ifndef EMPLOYEE_H_
#define EMPLOYEE_H_

#include <bits/stdc++.h>
#include "record.h"

using namespace std;

class Employee : public Record {
    private:
        int employeeId;
        string name;
        string email;

    public:
        Employee(int employeeId, string name, string email);

        int getId() const override;
        string lineRepresentation() const override;
        void printInfo() const override;
        static Employee fromString(string line);
    
};

#endif
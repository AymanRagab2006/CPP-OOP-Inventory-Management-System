#ifndef RECORD_H_
#define RECORD_H_   
#include <bits/stdc++.h>

using namespace std;

class Record {
    public:
        virtual int getId() const = 0;
        virtual string lineRepresentation() const = 0;
        virtual void printInfo() const =  0;

};

#endif
#pragma once

#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"

// ProductionWorker invariant:
// Employee information must be valid.
// Shift must be 1 or 2.
// Hourly rate must be finite and at least zero.

class ProductionWorker : public Employee
{
private:
    int shift;
    double hourlyRate;
     
	// Private static member functions for validation

    static int checkedShift(int value);
    static double checkedRate(double value);

public:
    ProductionWorker(const string& name,
        const string& number,
        const string& date,
        int workerShift,
        double rate);

    int getShift() const;
    double getHourlyRate() const;

    void setShift(int value);
    void setHourlyRate(double value);

    void print(bool showRole = true) const;
};

#endif

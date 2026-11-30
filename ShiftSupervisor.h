#pragma once

#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H

#include "Employee.h"

// ShiftSupervisor invariant:
// Employee information must be valid.
// Annual salary and production bonus must be
// finite and at least zero.

class ShiftSupervisor : public Employee
{
	// Private data members

private:
    double annualSalary;
    double annualProductionBonus;

    static double checkedAmount(double value,
        const string& fieldName);

public:
    ShiftSupervisor(const string& name,
        const string& number,
        const string& date,
        double salary,
        double bonus);

    double getAnnualSalary() const;
    double getAnnualProductionBonus() const;

    void setAnnualSalary(double value);
    void setAnnualProductionBonus(double value);

    void print(bool showRole = true) const;
};

#endif

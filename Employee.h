#pragma once

#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

// Employee invariant:
// Name, employee number, and hire date cannot be blank.

class Employee
{
	// Private data members
private:
    string name;
    string employeeNumber;
    string hireDate;

protected:
    static string checkedText(const string& value,
        const string& fieldName);

public:
    Employee(const string& empName,
        const string& empNumber,
        const string& date);

    string getName() const;
    string getEmployeeNumber() const;
    string getHireDate() const;

    void setName(const string& value);
    void setEmployeeNumber(const string& value);
    void setHireDate(const string& value);

    void print(bool showRole = true) const;
};

#endif

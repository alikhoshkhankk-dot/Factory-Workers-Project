
#include "Employee.h"
#include <cctype>

string Employee::checkedText(const string& value,
    const string& fieldName)
{
    bool hasText = false;

    for (char ch : value)
    {
        if (!isspace(static_cast<unsigned char>(ch)))
        {
            hasText = true;
            break;
        }
    }

    if (!hasText)
    {
        throw invalid_argument(fieldName + " cannot be blank.");
    }

    return value;

}
// Constructor

Employee::Employee(const string& empName,
    const string& empNumber,
    const string& date)
    : name(checkedText(empName, "Name")),
    employeeNumber(checkedText(empNumber, "Employee number")),
    hireDate(checkedText(date, "Hire date"))
{
}


string Employee::getName() const
{
    return name;
}

string Employee::getEmployeeNumber() const
{
    return employeeNumber;
}

string Employee::getHireDate() const
{
    return hireDate;
}

void Employee::setName(const string& value)
{
    name = checkedText(value, "Name");
}

void Employee::setEmployeeNumber(const string& value)
{
    employeeNumber = checkedText(value, "Employee number");
}

void Employee::setHireDate(const string& value)
{
    hireDate = checkedText(value, "Hire date");
}

void Employee::print(bool showRole) const
{
    cout << "Name: " << name << endl;
    cout << "Employee Number: " << employeeNumber << endl;
    cout << "Hire Date: " << hireDate << endl;

    if (showRole)
    {
        cout << "Role: Employee" << endl;
    }
}

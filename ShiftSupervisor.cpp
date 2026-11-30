
#include "ShiftSupervisor.h"
#include <cmath>

double ShiftSupervisor::checkedAmount(double value,
    const string& fieldName)
	// Validate that the value is finite and nonnegative

{
    if (!isfinite(value) || value < 0)
    {
        throw invalid_argument(
            fieldName + " must be finite and nonnegative.");
    }

    return value;
}

ShiftSupervisor::ShiftSupervisor(const string& name,
    const string& number,
    const string& date,
    double salary,
    double bonus)
    : Employee(name, number, date),
    annualSalary(checkedAmount(salary, "Annual salary")),
    annualProductionBonus(
        checkedAmount(bonus, "Production bonus"))
{
}

double ShiftSupervisor::getAnnualSalary() const
{
    return annualSalary;
}

double ShiftSupervisor::getAnnualProductionBonus() const
{
    return annualProductionBonus;
}

void ShiftSupervisor::setAnnualSalary(double value)
{
    annualSalary = checkedAmount(value, "Annual salary");
}

void ShiftSupervisor::setAnnualProductionBonus(double value)
{
    annualProductionBonus =
        checkedAmount(value, "Production bonus");
}

void ShiftSupervisor::print(bool showRole) const
{
    Employee::print(false);

    cout << "Annual Salary: $" << annualSalary << endl;
    cout << "Annual Production Bonus: $"
        << annualProductionBonus << endl;

    if (showRole)
    {
        cout << "Role: Shift Supervisor" << endl;
    }
}

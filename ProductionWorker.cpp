
#include "ProductionWorker.h"
#include <cmath>
// Private static member functions for validation
int ProductionWorker::checkedShift(int value)
{
    if (value != 1 && value != 2)
    {
        throw invalid_argument("Shift must be 1 or 2.");
    }

    return value;
}

double ProductionWorker::checkedRate(double value)
{
    if (!isfinite(value) || value < 0)
    {
        throw invalid_argument(
            "Hourly rate must be finite and nonnegative.");
    }

    return value;
}

ProductionWorker::ProductionWorker(const string& name,
    const string& number,
    const string& date,
    int workerShift,
    double rate)
    : Employee(name, number, date),
    shift(checkedShift(workerShift)),
    hourlyRate(checkedRate(rate))
{
}

int ProductionWorker::getShift() const
{
    return shift;
}

double ProductionWorker::getHourlyRate() const
{
    return hourlyRate;
}

void ProductionWorker::setShift(int value)
{
    shift = checkedShift(value);
}

void ProductionWorker::setHourlyRate(double value)
{
    hourlyRate = checkedRate(value);
}

void ProductionWorker::print(bool showRole) const
{
    Employee::print(false);

    if (shift == 1)
        cout << "Shift: Day" << endl;
    else
        cout << "Shift: Night" << endl;

    cout << "Hourly Pay Rate: $" << hourlyRate << endl;

    if (showRole)
    {
        cout << "Role: Production Worker" << endl;
    }
}


#include "TeamLeader.h"
#include <cmath>
// Private static member functions for validation

double TeamLeader::checkedAmount(double value,
    const string& fieldName)
{
    if (!isfinite(value) || value < 0)
    {
        throw invalid_argument(
            fieldName + " must be finite and nonnegative.");
    }

    return value;
}

TeamLeader::TeamLeader(const string& name,
    const string& number,
    const string& date,
    int shift,
    double rate,
    double bonus,
    double requiredHours,
    double attendedHours)
    : ProductionWorker(name, number, date, shift, rate),
    monthlyBonus(checkedAmount(bonus, "Monthly bonus")),
    requiredTrainingHours(
        checkedAmount(requiredHours, "Required training hours")),
    attendedTrainingHours(
        checkedAmount(attendedHours, "Attended training hours"))
{
}
// Accessors and mutators

double TeamLeader::getMonthlyBonus() const
{
    return monthlyBonus;
}

double TeamLeader::getRequiredTrainingHours() const
{
    return requiredTrainingHours;
}

double TeamLeader::getAttendedTrainingHours() const
{
    return attendedTrainingHours;
}

void TeamLeader::setMonthlyBonus(double value)
{
    monthlyBonus = checkedAmount(value, "Monthly bonus");
}

void TeamLeader::setRequiredTrainingHours(double value)
{
    requiredTrainingHours =
        checkedAmount(value, "Required training hours");
}

void TeamLeader::setAttendedTrainingHours(double value)
{
    attendedTrainingHours =
        checkedAmount(value, "Attended training hours");
}

void TeamLeader::print(bool showRole) const
{
    ProductionWorker::print(false);

    cout << "Monthly Bonus: $" << monthlyBonus << endl;
    cout << "Required Training Hours: "
        << requiredTrainingHours << endl;
    cout << "Attended Training Hours: "
        << attendedTrainingHours << endl;

    if (showRole)
    {
        cout << "Role: Team Leader" << endl;
    }
}

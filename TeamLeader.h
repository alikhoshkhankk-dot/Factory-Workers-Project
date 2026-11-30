#pragma once

#ifndef TEAMLEADER_H
#define TEAMLEADER_H

#include "ProductionWorker.h"

// TeamLeader invariant:
// Employee and ProductionWorker conditions must be valid.
// Monthly bonus, required training hours, and attended
// training hours must be finite and at least zero.
// Attended hours may be greater than required hours.

class TeamLeader : public ProductionWorker
{
	// Private data members

private:
    double monthlyBonus;
    double requiredTrainingHours;
    double attendedTrainingHours;

    static double checkedAmount(double value,
        const string& fieldName);

public:
    TeamLeader(const string& name,
        const string& number,
        const string& date,
        int shift,
        double rate,
        double bonus,
        double requiredHours,
        double attendedHours);

    double getMonthlyBonus() const;
    double getRequiredTrainingHours() const;
    double getAttendedTrainingHours() const;

    void setMonthlyBonus(double value);
    void setRequiredTrainingHours(double value);
    void setAttendedTrainingHours(double value);

    void print(bool showRole = true) const;
};

#endif

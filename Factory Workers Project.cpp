
#include <iostream>
#include <iomanip>
#include <stdexcept>

#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"

using namespace std;

int main()
{
	// Set output formatting
    cout << fixed << setprecision(2);

    try
    {
        // Create an Employee
        Employee employee(
            "Maya Chen", "E101", "2024-04-15");

        // Create a day shift worker
        ProductionWorker dayWorker(
            "Arun Patel", "E102", "2023-09-02",
            1, 22.50);

        // Create a night shift worker
        ProductionWorker nightWorker(
            "Luis Rivera", "E103", "2022-08-10",
            2, 25.75);

        // Create a ShiftSupervisor
        ShiftSupervisor supervisor(
            "Kai Brooks", "E104", "2020-01-05",
            61000, 3500);

        // Create a TeamLeader
        TeamLeader leader(
            "Nia Lewis", "E105", "2021-03-18",
            1, 28.00, 450, 20, 14);

        // Display Employee
        cout << "\n===== EMPLOYEE =====\n";
        employee.print();

        // Test Employee setter and getter
        employee.setName("Maya Chen Updated");
        cout << "Updated Employee Name: "
            << employee.getName() << endl;

        // Display Production Workers
        cout << "\n===== DAY SHIFT WORKER =====\n";
        dayWorker.print();

        cout << "\n===== NIGHT SHIFT WORKER =====\n";
        nightWorker.print();

        // Test ProductionWorker setter and getter
        dayWorker.setHourlyRate(23.50);
        cout << "Updated Hourly Rate: $"
            << dayWorker.getHourlyRate() << endl;

        // Display ShiftSupervisor
        cout << "\n===== SHIFT SUPERVISOR =====\n";
        supervisor.print();

        // Test ShiftSupervisor setter and getter
        supervisor.setAnnualProductionBonus(4000);
        cout << "Updated Annual Bonus: $"
            << supervisor.getAnnualProductionBonus() << endl;

        // Display TeamLeader
        cout << "\n===== TEAM LEADER =====\n";
        leader.print();

        // Test TeamLeader setter and getter
        leader.setAttendedTrainingHours(18);
        cout << "Updated Attended Training Hours: "
            << leader.getAttendedTrainingHours() << endl;

        // Demonstrate function hiding
        cout << "\n===== FUNCTION HIDING =====\n";

        

        cout << "\nworker.print():\n";
        dayWorker.print();

        cout << "\nworker.Employee::print():\n";
        dayWorker.Employee::print();

        cout << "\nleader.print():\n";
        leader.print();

        cout << "\nleader.ProductionWorker::print():\n";
        leader.ProductionWorker::print();

        // Boundary tests
        cout << "\n===== BOUNDARY TESTS =====\n";

        ProductionWorker zeroRateWorker(
            "Sam Green", "E106", "2024-01-10",
            1, 0);

        ShiftSupervisor zeroBonusSupervisor(
            "Alex Brown", "E107", "2024-02-10",
            50000, 0);

        TeamLeader zeroTrainingLeader(
            "Taylor Smith", "E108", "2024-03-10",
            2, 20, 0, 0, 0);

        cout << "Zero hourly rate: "
            << zeroRateWorker.getHourlyRate() << endl;

        cout << "Zero production bonus: "
            << zeroBonusSupervisor.getAnnualProductionBonus()
            << endl;

        cout << "Zero training hours: "
            << zeroTrainingLeader.getRequiredTrainingHours()
            << endl;

        // Invalid Employee test
        cout << "\n===== INVALID INPUT TESTS =====\n";

        try
        {
            employee.setName("   ");
        }
        catch (const invalid_argument& error)
        {
            cout << "Employee test: "
                << error.what() << endl;

            cout << "Employee name is still: "
                << employee.getName() << endl;
        }

        // Invalid shift test
        try
        {
            dayWorker.setShift(3);
        }
        catch (const invalid_argument& error)
        {
            cout << "Worker test: "
                << error.what() << endl;

            cout << "Previous shift is still: "
                << dayWorker.getShift() << endl;
        }

        // Invalid hourly rate test
        try
        {
            dayWorker.setHourlyRate(-5);
        }
        catch (const invalid_argument& error)
        {
            cout << "Hourly rate test: "
                << error.what() << endl;

            cout << "Previous hourly rate is still: $"
                << dayWorker.getHourlyRate() << endl;
        }

        // Invalid supervisor bonus test
        try
        {
            supervisor.setAnnualProductionBonus(-100);
        }
        catch (const invalid_argument& error)
        {
            cout << "Supervisor test: "
                << error.what() << endl;

            cout << "Previous bonus is still: $"
                << supervisor.getAnnualProductionBonus()
                << endl;
        }

        // Invalid TeamLeader training test
        try
        {
            leader.setAttendedTrainingHours(-2);
        }
        catch (const invalid_argument& error)
        {
            cout << "Team Leader test: "
                << error.what() << endl;

            cout << "Previous attended hours are still: "
                << leader.getAttendedTrainingHours() << endl;
        }
    }
    catch (const exception& error)
    {
        cout << "Program error: " << error.what() << endl;
        return 1;
    }

    cout << "\nProgram finished successfully." << endl;

    return 0;
}

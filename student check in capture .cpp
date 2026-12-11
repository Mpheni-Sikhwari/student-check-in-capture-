// Q3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    int validCheckIns = 0, invalidAttempts = 0;
    int shortVisits = 0, standardVisits = 0, extendedVisits = 0;
    int gymVisits = 0, classVisits = 0, consultVisits = 0;
    int totalValidMinutes = 0;
    int attempts = 0;
    char continueChoice = 'Y';

    while (attempts < 10 && (continueChoice == 'Y' || continueChoice == 'y')) {
        attempts++;
        string studentNum;
        int activityCode, duration;
        bool isValid = true;

        cout << "\nStudent number: ";
        cin >> studentNum;
        cout << "Activity (1=Gym, 2=Group Class, 3=Consultation): ";
        cin >> activityCode;
        cout << "Duration in minutes (15-180): ";
        cin >> duration;

        if (activityCode < 1 || activityCode > 3) isValid = false;
        if (duration < 15 || duration > 180) isValid = false;

        if (!isValid) {
            cout << "INVALID CHECK-IN - invalid activity or invalid duration\n";
            invalidAttempts++;
        }
        else {
            validCheckIns++;
            totalValidMinutes += duration;

            if (activityCode == 1) gymVisits++;
            else if (activityCode == 2) classVisits++;
            else if (activityCode == 3) consultVisits++;

            if (duration >= 15 && duration <= 44) { shortVisits++; cout << "SHORT VISIT\n"; }
            else if (duration >= 45 && duration <= 89) { standardVisits++; cout << "STANDARD VISIT\n"; }
            else if (duration >= 90 && duration <= 180) { extendedVisits++; cout << "EXTENDED VISIT\n"; }

            if (duration >= 120) cout << "LONG SESSION CHECK\n";
        }

        if (attempts >= 10) break;

        cout << "Process another check-in? (Y/N): ";
        cin >> continueChoice;
    }

    double averageDuration = (validCheckIns > 0) ? (double)totalValidMinutes / validCheckIns : 0.0;

    cout << "\n============ VUKAFIT DAILY CHECK-IN SUMMARY ============\n";
    cout << "Valid Check-ins" << ": " << validCheckIns << "\n";
    cout << "Invalid Attempts" << ": " << invalidAttempts << "\n";
    cout << "Short Visits" << ": " << shortVisits << "\n";
    cout << "Standard Visits" << ": " << standardVisits << "\n";
    cout << "Extended Visits" << ": " << extendedVisits << "\n";
    cout << "Gym Floor Visits" << ": " << gymVisits << "\n";
    cout << "Group Class Visits" << ": " << classVisits << "\n";
    cout << "Consultations" << ": " << consultVisits << "\n";
    cout << "Total Valid Minutes" << ": " << totalValidMinutes << "\n";
    cout << fixed << setprecision(2);
    cout << "Average Visit Duration" << ": " << averageDuration << "\n";
    cout << "========================================================\n";

    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

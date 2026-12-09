// VukaFit Control Structure.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    //Declare Variables
    string studentNumber;
    int activityCode, duration;
    int attempts = 0;
    int validCheckIns = 0;
    int invalidAttempts = 0;
    int shortVisits = 0;
    int standardVisits = 0;
    int extendedVisits = 0;
    int gymFloor = 0;
    int groupClass = 0;
    int consultations = 0;
    int totalMinutes = 0;
    double averageDuration = 0;
    char anoherCheckIn = 'Y';

    //Prompt for user's details and acivity code using while loop control
    while (attempts <= 10 && anoherCheckIn == 'Y')
    {
        attempts++;

        cout << "Student number: ";
        cin >> studentNumber;

        cout << "Activity (1=Gym, 2=Group Class, 3=Consultation): ";
        cin >> activityCode;

        if (activityCode < 1 || activityCode > 3)
        {
            invalidAttempts++;
            cout << "INVALID CHECK-IN - invalid activity" << endl;
        }

        switch (activityCode)
        {
        case 1:
            gymFloor++;
            break;
        case 2:
            groupClass++;
            break;
        case 3:
            consultations++;
            break;
        }

        cout << "Duration in minutes (15-180): ";
        cin >> duration;

        if (duration >= 15 && duration <= 44)
        {
            shortVisits++;
            cout << "SHORT VISIT\n";

        }
        else if (duration >= 45 && duration <= 89)
        {
            standardVisits++;
            cout << "STANDARD VISIT\n";

        }
        else if (duration >= 90 && duration <= 180)
        {
            extendedVisits++;
            cout << "EXTENDED VISIT\n";

        }
        else if (duration >= 120)
        {
            cout << "LONG SESSION CHECK" << endl;
        }

        if (duration < 15 || duration > 180)
        {
            invalidAttempts++;
            cout << "INVAILD CHECK-IN - invalid duration" << endl;
        }

        cout << "Process another check-in? (Y/N):";
        cin >> anoherCheckIn;
        cout << endl;

        validCheckIns++;
        totalMinutes += duration;  

    }

    if (validCheckIns > 0)
    {
        averageDuration = (totalMinutes * 1.0) / validCheckIns;
    }
    else
    {
        averageDuration = 0;
    }
    cout << fixed << showpoint << setprecision(2);

    //Display outcome
    cout << "================ VUKAFIT DAILY CHECK-IN SUMMARY ================" << endl;

    cout << "Valid Check-ins       : " << validCheckIns << endl;
    cout << "Invalid Attempts      : " << invalidAttempts << endl;
    cout << "Short Visits          : " << shortVisits << endl;
    cout << "Standard Visits       : " << standardVisits << endl;
    cout << "Extended Visits       : " << extendedVisits << endl;
    cout << "Gym Floor Visits      : " << gymFloor << endl;
    cout << "Group Class Visits    : " << groupClass << endl;
    cout << "Consultations         : " << consultations << endl;
    cout << "Total Valid Minutes   : " << totalMinutes << endl;
    cout << "Average Visit Duration: " << averageDuration << " minutes" << endl;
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

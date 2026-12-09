// Vukafit Arrays.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    //Declare variables

    const int PROGRAMME_SIZE = 3;
    const int DAY_SIZE = 5;
    int j, i;
    string programmes[PROGRAMME_SIZE] = { "Yoga", "Strength", "Wellness Workshop" };
    string days[DAY_SIZE] = { "Mon", "Tue", "Wed", "Thu", "Fri" };
    int attendance[PROGRAMME_SIZE][DAY_SIZE] = { { 24, 31, 28, 35, 30 },{ 38, 42, 36, 45, 41 },{ 18, 22, 25, 20, 27 } };
    int programmeTotal[PROGRAMME_SIZE] = { 0 };
    int dayTotal[DAY_SIZE] = { 0 };
    int grandTotal = 0;
    int highDemandCount = 0;
    int highestDay;
    int busiestDay = 0;
    int highestProgramme = 0;
    double programmeAverage;
    double overallAverage;

    //Display attendance report

    cout << "========== VUKAFIT WEEKLY ANALYTICS ==========" << endl;
    cout << endl;
    cout  << "Programme" << setw(12) << " ";

    for (j = 0; j < DAY_SIZE; j++)
    {
        cout << setw(12) << days[j];
    }

    cout << setw(12) << "Total";
    cout << setw(12) << "Average" << endl;

    //Display attendance and calculate totals

    for (i = 0; i < PROGRAMME_SIZE; i++)
    {
        programmeTotal[i] = 0;

        for (j = 0; j < DAY_SIZE; j++)
        {
            programmeTotal[i] = programmeTotal[i] + attendance[i][j];
        }

        programmeAverage = programmeTotal[i] / 5.0;

        cout << setw(5) << programmes[i] << " ";

        for (j = 0; j < DAY_SIZE; j++)
        {
            cout << setw(12) << attendance[i][j] << " ";

            if (attendance[i][j] >= 40)
            {
                highDemandCount++;
                cout << "HIGH DEMAND";
            }
        }

        cout << setw(12) << programmeTotal[i] << " ";
        cout << fixed << showpoint << setprecision(2) << setw(12) << programmeAverage << endl;

        grandTotal = grandTotal + programmeTotal[i];

        //Find highest-attendance day

        highestDay = 0;

        for (int j = 1; j < DAY_SIZE; j++)
        {
            if (attendance[i][j] > attendance[i][highestDay])
            {
                highestDay = j;
            }
        }

        cout << "Highest day for " << programmes[i] << ":" << days[highestDay] << " (" << attendance[i][highestDay] << ")" << endl;
        cout << endl;
    }
    

    //Calculate daily totals

    cout << "Day totals:" << endl;

    for (j = 0; j < DAY_SIZE; j++)
    {
        dayTotal[j] = 0;

        for (i = 0; i < PROGRAMME_SIZE; i++)
        {
            dayTotal[j] = dayTotal[j] + attendance[i][j];
        }

        cout << days[j] << ": " << dayTotal[j] << endl;
    }

    

    for (j = 1; j < DAY_SIZE; j++)
    {
        if (dayTotal[j] > dayTotal[busiestDay])
        {
            busiestDay = j;
        }
    }

    

    for (i = 1; i < PROGRAMME_SIZE; i++)
    {
        if (programmeTotal[i] > programmeTotal[highestProgramme])
        {
            highestProgramme = i;
        }
    }
    cout << endl;

    //Calculate overall average

    overallAverage = grandTotal / 15.0;
    cout << fixed << showpoint << setprecision(2);

    //Display outcome

    cout << "Busiest weekday      : " << days[busiestDay] << "   (" << dayTotal[busiestDay] << ")" << endl;
    cout << "Top programme        : " << programmes[highestProgramme] << " (" << programmeTotal[highestProgramme] << ")" << endl;
    cout << "HIGH DEMAND values   : " << highDemandCount << endl;
    cout << "Grand total          : " << grandTotal << endl;
    cout << "Overall average      : " << overallAverage << endl;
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

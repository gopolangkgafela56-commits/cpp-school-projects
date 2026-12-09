// Vukafit student montly fee.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    //Declare variables
    string name,surname, membershipName, studentNum;
    int membershipNum, months;
    char assessment;
    double assessmentFee, membershipFee, subtotal, discount, finalAmount, discountPer;
    membershipFee = 0;
    discount = 0;
    assessmentFee = 0;
    subtotal = 0;
    discountPer = 0;

    
    //Prompt user to enter student's details
    cout << "Student number: ";
    cin >> studentNum;

    cout << "Student name: ";
    cin >> name >> surname;


    //User select membership
    cout << "1. Basic Access - R220.00\n ";

    cout << "2. Active Plus - R350.00\n ";

    cout << "3. Complete Wellness - R480.00\n ";

    cout << "Select membership: ";
    cin >> membershipNum;

    switch (membershipNum)
    {
    case 0:
    case 1: 
        membershipName = "Basic Access";
        membershipFee = 220.00;
        break;
    case 2: 
        membershipName = "Active Plus";
        membershipFee = 350.00;
        break;
    case 3: 
        membershipName = "Complete Wellness";
        membershipFee = 480.00;
        break;
    default: 
        cout << "Please enter number between 1 and 3.\n ";
     
    }
    
    
    //User must select months of the membership
    cout << "Number of Months (1-6): ";
    cin >> months;

     if(months < 1 || months > 6)
    {
        cout << "Invalid months. Enter months between 1 to 6\n ";
    }

     //Applying the discounts
     if(months >= 3 && months <= 5)
     {
         discountPer = 0.07;
     }
     else if(months == 6)
     {
         discountPer = 0.12;
     }


    //Ask if student wants to add fitness assessment
    cout << "Add fitness assessment? (Y/N): ";
    cin >> assessment;

    if(assessment == 'Y'|| assessment == 'y' )
    {
        assessmentFee = 180.00;
    }
    else if(assessment == 'N' || assessment == 'n')
    {
        assessmentFee = 0.00;
    }
    else if(assessment != 'Y'|| assessment != 'y' && assessment != 'N' || assessment != 'n')
    {
        cout << "Please enter valid answer, Y or N\n";
    }
    
    //Calculate payable final monthly fee

    subtotal = membershipFee * months;
    discount = subtotal * discountPer;
    finalAmount = subtotal - discount + assessmentFee;
    cout << fixed << showpoint << setprecision(2);

    //Display the outcome
    cout << "========== VUKA MEMBERSHIP QUOTATION ========== " << endl;
    cout << "Student         : " << studentNum << " - " << name << surname << endl;
    cout << "Membership      : " << membershipName << endl;
    cout << "Months          : " << months << endl;
    cout << "Monthly Fee     : " << "R" << membershipFee << endl;
    cout << "Subbtotal       : " << "R" << subtotal << endl;
    cout << "Discount        : " << "R" << discount << endl;
    cout << "Assessment      : " << "R" << assessmentFee << endl;
    cout << "FINAL AMOUNT    : " << "R" << finalAmount << endl;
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

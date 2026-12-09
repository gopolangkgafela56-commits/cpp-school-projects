// Vukafit modular function.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

//Displaying session menu function
void displaySessionMenu()
{
	cout << "1. Yoga Fundamentals - R75\n";
	cout << "2. Strength Circuit - R110\n";
	cout << "3. Stress Management - R90\n";

}

//Session code function
double getSessionRate(int sessionCode)
{
	if (sessionCode == 1)
	{
		return 75;
	}
	else if (sessionCode == 2)
	{
		return 110;
	}
	else if (sessionCode == 3)
	{
		return 90;
	}
	else
	{
		return 0;
	}

}

//Valid participants function
bool validParticipants(int participants)
{
	if (participants >= 1 && participants <= 12)
	{
		return true;
	}
	else
	{
		return false;
	}
}

//Calculate subtotal function
double calculateSubtotal(double rate, int participants)
{
	return rate * participants;
}

//Calculate discount function
double calculateDiscount(double subtotal, int participants)
{
	if (participants >= 8)
	{
		return subtotal * 0.1;
	}
	else
	{
		return 0;
	}
}

//Calculate weekend surcharge functon
double calculateWeekendSurcharge(double amountAfterDiscount, char saturday)
{
	if (saturday == 'Y' || saturday == 'y')
	{
		return amountAfterDiscount * 0.15;
	}
	else
	{
		return 0;
	}
}

//Display booking summary function
void displayBookingSummary(string bookingRef, string sessionName, int participants, double subtotal, double discount, double surcharge, double finalTotal)
{
	double costParticipants;
	costParticipants = finalTotal / participants;

	cout << "========== VUKAFIT BOOKING SUMMARY ==========" << endl;
	cout << "Booking Ref             : " << bookingRef<< endl;
	cout << "Session                 : " << sessionName << endl;
	cout << "Participants            : " << participants << endl;
	cout << "Subtotal                : R " << subtotal << endl;
	cout << "Group Discount          : R " << discount << endl;
	cout << "Weekend Surcharge       : R " << surcharge << endl;
	cout << "Final Total             : R " << finalTotal << endl;
	cout << "Cost per Participants   : R " << costParticipants << endl;
}

//Main function
int main()
{
	//Declare variables
	string bookingRef, sessionName;
	int sessionCode, participants;
	double rate, subtotal, discount, amountAfterDiscount, surcharge, finalTotal;
	char saturday;

	//Prompt for booking reference
	cout << "Booking reference: ";
	cin >> bookingRef;

	//Call display session menu function
	displaySessionMenu();

	//Session code input
	cout << "Session code: ";
	cin >> sessionCode;

	if(sessionCode < 1 && sessionCode > 3)
	{
		cout << "Please enter valid code between 1 to 3\n";
	}

	if (sessionCode == 1)
	{
		sessionName = "Yoya Fundamental";
	}
	else if (sessionCode == 2)
	{
		sessionName = "Strength Circuit";
	}
	else if (sessionCode == 3)
	{
		sessionName = "Stress Management";
	}

	//Call get session rate code function
	rate = getSessionRate(sessionCode);

	//Enter number of partcipant and call valid participants function
	cout << "Participants (1-12): ";
	cin >> participants;

	validParticipants(participants);

	//Weekend booking and validation
	cout << "Saturday booking? (Y/N): ";
	cin >> saturday;
	
	if (saturday != 'Y' || saturday != 'y' && saturday != 'N' || saturday != 'n')
	{
		cout << "Please enter valid answer. Y or N\n";
	}

	//Calculating final total
	subtotal = calculateSubtotal(rate, participants);
	discount = calculateDiscount(subtotal, participants);
	amountAfterDiscount = subtotal - discount;
	surcharge = calculateWeekendSurcharge(amountAfterDiscount, saturday);
	finalTotal = amountAfterDiscount + surcharge;

	cout << fixed << showpoint << setprecision(2);

	//Dsplay Outcome
	displayBookingSummary( bookingRef, sessionName, participants, subtotal, discount, surcharge, finalTotal);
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

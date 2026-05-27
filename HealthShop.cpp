//DONE BY MICHELA
#include"Game.h"
#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;


void healthShop(Values &User)
{

	const int SIZE = 6;
	int option, deltahealth[] = { 10, 5, -7, 20, 30, 50 };
	double costs[] = { 20, 15, 10, 50, 100, 1500 };
	char choice;


	//health shop name
	HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(h, 6);
	cout << "-----------------------------------------\n            HEALTH SHOP\n-----------------------------------------\n" << endl;
	SetConsoleTextAttribute(h, 5);
	Sleep(400);
	cout << "Make your heart whole again!" << endl;
	Sleep(400);
	cout << "WARNING! Your money and your health can go down!\n" << endl;
	Sleep(500);
	//header
	SetConsoleTextAttribute(h, 6);
	cout << left << setw(4) << "#" << setw(18) << "\tItem" << setw(18) << "\tCost" << endl;
	cout << left << setw(4) << "--- " << setw(18) << "\t---------------- " << setw(18) << "\t--------- " << endl;
	//choices for user
	cout << left << setw(25) << "0   \tReturn to Main Menu" << setw(18) << "\t-" << endl;
	cout << left << setw(25) << "1   \tSleep" << setw(18) << "\t$20" << endl;
	cout << left << setw(25) << "2   \tSalad" << setw(18) << "\t$15" << endl;
	cout << left << setw(25) << "3   \tMcdonalds" << setw(18) << "\t$10" << endl;
	cout << left << setw(25) << "4   \tMedicine" << setw(18) << "\t$50" << endl;
	cout << left << setw(25) << "5   \tGym Pass" << setw(18) << "\t$100" << endl;
	cout << left << setw(25) << "6   \tEmergency Hospital" << setw(18) << "\t$1500" << endl;
	//user's choice
	SetConsoleTextAttribute(h, 7);
	cout << "\nChoose an option(0 - 6): ";
	cin >> option;
	SetConsoleTextAttribute(h, 4);
	Sleep(400);
	cout << "L";
	Sleep(400);
	cout << "O";
	Sleep(400);
	cout << "A";
	Sleep(400);
	cout << "D";
	Sleep(400);
	cout << "I";
	Sleep(400);
	cout << "N";
	Sleep(400);
	cout << "G\n";
	Sleep(400);
	SetConsoleTextAttribute(h, 7);
	while (option < 0 || option > 6)
	{
		cout << "Invalid entry! Choose another option:";
		cin >> option;
	}
	while (User.Tmoney < costs[option - 1])
	{
		cout << "\nInsufficient Balance!!! Transaction cannot go through!";
		cout << "\nEnter another option (OR Return to Main Menu): ";
		cin >> option;
	}


	//output after user enters their choice
	if (option == 1)
	{
		cout << ">> This costs $20 due to rent.\n" << "Confirm purchase? (y/n): ";
		cin >> choice;
		if (choice == 'y')
		{
			User.Tmoney -= costs[option - 1];
			User.Thealth += deltahealth[option - 1];
			User.Tday++;
			User.Thours = 24;


			cout << ">> ZZZ...going into wonderland...\n";
			cout << ">> RING RING! Time to wake up sleepyhead!It's the next day!\n";
			Sleep(500);
			cout << ">> -$20.00     +10 Health!\n";
		}
		else
		{
			cout << ">> Purchase cancelled.\n";
		}

	}
	else if (option == 2)
	{
		User.Tmoney -= costs[option - 1];
		User.Thealth += deltahealth[option - 1];


		cout << ">> Wow! That was a yummy salad!" << endl;
		Sleep(500);
		cout << ">> -$15.00    +5 Health!\n" << endl;
	}
	else if (option == 3)
	{
		cout << ">> Ooooh going for the Mcdonald's craving....your health would decrease.." << endl;
		cout << "Confirm purchase? (y/n): ";
		cin >> choice;
		if (choice == 'y')
		{
			User.Tmoney -= costs[option - 1];
			User.Thealth += deltahealth[option - 1];

			cout << ">> That treat definitely filled you up!\n";
			Sleep(500);
			cout << ">> -$10.00     -7 Health!\n";
		}
		else
		{
			cout << ">> Purchase cancelled.\n";
		}


	}
	else if (option == 4)
	{
		User.Tmoney -= costs[option - 1];
		User.Thealth += deltahealth[option - 1];

		cout << ">> Nasty medicine!But the healing power worked!" << endl;
		Sleep(500);
		cout << ">> -$50.00    +20 Health!" << endl;
	}
	else if (option == 5)
	{
		User.Tmoney -= costs[option - 1];
		User.Thealth += deltahealth[option - 1];

		cout << ">> NO PAIN, NO GAIN!" << endl;
		cout << ">> Body might be aching but heart is stronger than ever!" << endl;
		Sleep(500);
		cout << ">> -$100.00    +30 Health!" << endl;
	}
	else if (option == 6)
	{
		User.Tmoney -= costs[option - 1];
		User.Thealth += deltahealth[option - 1];

		cout << ">> Doctors have come to your rescue!" << endl;
		cout << "It was definitely pricey but you are back on your feet!" << endl;
		Sleep(500);
		cout << ">> -$1500.00    +50 Health!" << endl;
	}
	else if (option == 0)
	{
		Sleep(500);
		return; //exit to main menu
	}
	SetConsoleTextAttribute(h, 4);
	Sleep(500);
	cout << "Calculating";
	Sleep(600);
	cout << ".";
	Sleep(600);
	cout << ".";
	Sleep(600);
	cout << ".";
	Sleep(600);
	cout << ".";
	Sleep(600);
	cout << ".\n";
	SetConsoleTextAttribute(h, 7);
	cout << fixed << setprecision(2) << "Remaining balance: $" << User.Tmoney << endl;
	cout << "Remaining health: " << User.Thealth << endl;
	Sleep(500);

	
	return;
}
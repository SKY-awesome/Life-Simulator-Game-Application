// LIFE SIMULATOR - WORK
// DONE BY KAYLENE 

#include"Game.h"
#include <iostream>
#include <iomanip>
#include<string>
#include<Windows.h>

#include <thread>
#include <chrono>

#define SET_RED SetConsoleTextAttribute(h, 12)
#define SET_BLUE SetConsoleTextAttribute(h, 9)
#define SET_GREEN SetConsoleTextAttribute(h, 10)
#define SET_PURPLE SetConsoleTextAttribute(h, 13)
#define SET_WHITE SetConsoleTextAttribute(h, 7)
#define SET_YELLOW SetConsoleTextAttribute(h, 14)
#define SET_GOLD SetConsoleTextAttribute(h, 6)


using namespace std;

void header1();
void header2();
void typeWrite(string text);
//2dp add it in money	
//Work
void work(Values &User)
{
	string title;
	double workHours, earnings;
	int salaryPhour, stress_add, healthconsumed=0;

	HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);


	//header & instructions
	Sleep(650);
	SET_PURPLE;
	header1(); header2();
	SET_WHITE;
	cout << "THE DAILY GRIND";
	SET_PURPLE;
	header2(); cout << endl;
	header1();
	cout << endl << endl;

	SET_BLUE;
	typeWrite("Work hard now, cry in your Ferrari later!\n");
	typeWrite("Your current skill level: "); cout << User.Tskills << endl << endl;

	Sleep(500);

	//Table header
	cout << left;

	SET_BLUE; cout << setw(20) << "JOB TITLE" << setw(20) << "SKILL REQ.";		SET_GREEN; cout << setw(20) << "SALARY/HR";	 SET_RED; cout << setw(20) << "STRESS+" << endl;
	SET_WHITE;cout << setw(20) << "---------" << setw(20) << "----------" << setw(20) << "---------" << setw(20) << "-------" << endl;

	//retrieve data from txt(?)
	SET_WHITE; cout << setw(20) << "Intern" << setw(20) << "0-99";				SET_GREEN; cout << setw(20) << "$10";		SET_RED; cout << setw(20) << "20" << endl;
	SET_WHITE; cout << setw(20) << "Junior" << setw(20) << "100-299";			SET_GREEN; cout << setw(20) << "$15";		SET_RED; cout << setw(20) << "30" << endl;
	SET_WHITE; cout << setw(20) << "Senior" << setw(20) << "300-799";			SET_GREEN; cout << setw(20) << "$25";		SET_RED; cout << setw(20) << "65" << endl;
	SET_WHITE; cout << setw(20) << "Lead" << setw(20) << "800-1000 and above";	SET_GREEN; cout << setw(20) << "$40";		SET_RED; cout << setw(20) << "80" << endl;

	SET_PURPLE;
	header1(); cout << endl;

	//choose working hours
	if (User.Tskills >=0 && User.Tskills <= 99)
	{
		title = "Intern ";
		salaryPhour = 10;
		stress_add = 20;
	}

	else if (User.Tskills <= 299)
	{
		title = "Junior ";
		salaryPhour = 15;
		stress_add = 30;

	}

	else if (User.Tskills <= 799)
	{
		title = "Senior ";
		salaryPhour = 25;
			stress_add = 65;

	}

	else
	{
		title = "Lead ";
		salaryPhour = 40;
		stress_add = 80;

	}

	Sleep(300);
	SET_WHITE;
	cout << "Based on your skills, you are a:"  << title << endl;
	cout << "How many hours will you grind today?(1-12)\nEnter 0 if you are feeling lazy to work(Returns to Main Menu):";
	cin >> workHours;

	//ERROR HANDLING
	if (workHours < 0 || (workHours < 1 && workHours>0) || workHours > 12)
	{
		SET_RED;
		//ERROR for negative hours
		while (workHours < 0)
		{
			cout << ">>Nice try! You can't work for negative hours unless you have invented a time machine!\n";
			cout << ">>Enter a real Number. Enter 0 to return to Main Menu:";
			cin >> workHours;
		}

		//ERROR for 0.5hrs
		while (workHours < 1 && workHours>0)
		{
			cout << ">>Oh no! Your boss said you are working for too little time and scolded you!\n";
			cout << ">>Enter the working hours that is more than 1 hour (1-12hours). Enter 0 to return to Main Menu:";
			cin >> workHours;
		}

		//ERROR for more than 12hours
		while (workHours > 12)
		{
			cout << ">>You are really hardworking!\n>>But there is no industry that allows working more than 12 hours!\n"
				<< ">>Maybe in another universe!\n"
				<< ">>How many hours will you grind today?(1-12)\nEnter 0 to return to Main Menu:";
			cin >> workHours;
		}

	}

	//hours decides health consume
	if (workHours == 0) { return; }
	else if (workHours <= 3) { healthconsumed = 10; }
	else if (workHours <= 6) { healthconsumed = 20; }
	else if (workHours <= 9) { healthconsumed = 50; }
	else if (workHours <= 12) { healthconsumed = 80; }

	//compute (earnings)
	earnings = salaryPhour * workHours;
	User.Tmoney = User.Tmoney + earnings;
	User.Thealth = User.Thealth - healthconsumed;
	User.Tstress = User.Tstress + stress_add;
	User.Thours = User.Thours - workHours;


	
	for (int i = 0; i < 2; i++)
	{
		SET_GREEN;
		typeWrite("Collecting money from boss");
		
		Sleep(300); cout << ".";
		Sleep(300); cout << ".";
		Sleep(300); cout << ".";
		cout << "\r";
		cout << "                              ";
		Sleep(400);
		cout << "\r";
	}
	
	// Results narrative
	if (workHours > 0 && workHours <= 12)
	{
		SET_BLUE;
		cout << "\n>>RESULTS:\n";

		//NARRATIVE BASED ON JOB TITLE
	// can use array for the diff titles then switch case to decide &cout

		if (title == "Intern ")
		{
			typeWrite(">>You fetched coffee for your managers and made photocopies for hours!\n>>You are broke but at least your boss knows your name.\n\n");
		}
		else if (title == "Junior ")
		{
			typeWrite( ">>You spent hours fixing 'simple' bugs that weren't simple! \n>>Your boss gave you a pat on the back and you earned some cash. \n\n");
		}
		else if (title == "Senior ")
		{
			typeWrite("You fixed critical bugs and sat through ten meetings. \n>>You are making big bucks now! \n\n");
		}
		else if (title == "Lead ")
		{
			typeWrite(">>You made executive and critical decisions that changed the company! \n>>You are rich but you have forgotten what your family looks like. \n\n");
		}

		//NARRATIVE BASED ON HOURS, SUMMARY
		if (workHours >= 10 && workHours <= 12)
		{
			Sleep(400);
			SET_BLUE; cout << ">>Wow! " << workHours << " hours?! You are truly a workaholic!\n"
							<< ">>You earnt a fortune but you can barely see straight.\n\n";
			Sleep(400);

			SET_GREEN; cout << fixed << setprecision(2) << ">>MONEY EARNED: +$" << earnings << endl;
			SET_RED; cout << ">>STRESS ADDED: +" << stress_add << endl;
			SET_RED; cout << ">>CRITICAL: WORKING THIS MUCH DRAINED " << healthconsumed << " HEALTH\n";
		}

		else if (workHours < 9 && workHours>0)
		{
			Sleep(400);
			SET_BLUE; cout << ">>You have worked " << workHours << " hours\n";
			Sleep(400);
			SET_GREEN; cout << fixed << setprecision(2) << ">>MONEY EARNED: \t+$" << earnings << endl;
			SET_RED; cout << ">>STRESS ADDED: \t+" << stress_add << endl;
			SET_RED; cout << ">>HEALTH CONSUMED: \t-" << healthconsumed << endl << endl;

		}
		//put default colour HERE to reset
		SET_WHITE;
	}

	return;
}

void typeWrite(string text)
{

	for (int i = 0; i < text.length(); i++)
	{
		cout << text[i] << flush;

		//The Timer : 
		this_thread::sleep_for(chrono::milliseconds(45));


	}

}
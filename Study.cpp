//DONE BY ENQI
#include"Game.h"
#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>
#include <Windows.h>

using namespace std;

using namespace std;
void study(Values &User)
{
	int choice;
	int skillUpgraded, costPerHour, stressAdded, healthConsumed, totalHealthConsunmed, totalskills;
	double studyHours; 

	double totalCost = 0 ;
	totalHealthConsunmed = 0;
	totalskills = 0;


	string lesson;
	HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);

	//HEADER
	SetConsoleTextAttribute(h, 3);
	{
		cout << "------------------------------\n            STUDY\n------------------------------\n";
	}
	SetConsoleTextAttribute(h, 7);
	cout << "Boost your brain! More skills = Better jobs!" << endl;
	cout << "Warning: Too much studying might drain your health!\n" << endl;
	Sleep(750);

	//TABLE
	SetConsoleTextAttribute(h, 15);
	{
		cout << left << setw(6) << " #" << setw(20) << "Lesson" << setw(20) << "Cost/hr" << setw(20) << "Skill+" << "Stress+" << endl;
		cout << left << setw(6) << "---" << setw(20) << "------------" << setw(20) << "---------" << setw(20) << "--------" << "---------" << endl;
		cout << left << setw(28) << " 0.   Return to Main Menu" << setw(20) << "-" << setw(20) << "-" << setw(20) << "-" << endl;
		cout << left << setw(28) << " 1.   Communications" << setw(20) << "$10" << setw(20) << "10" << setw(20) << "15" << endl;
		cout << left << setw(28) << " 2.   Leadership" << setw(20) << "$10" << setw(20) << "11" << setw(20) << "15" << endl;
		cout << left << setw(28) << " 3.   English" << setw(20) << "$15" << setw(20) << "13" << setw(20) << "20" << endl;
		cout << left << setw(28) << " 4.   Mathematics" << setw(20) << "$17" << setw(20) << "14" << setw(20) << "25" << endl;
		cout << left << setw(28) << " 5.   Science" << setw(20) << "$20" << setw(20) << "15" << setw(20) << "25" << endl << endl;

	}

	//USER INPUT FOR LESSON
	SetConsoleTextAttribute(h, 13);
	{
		cout << "Enter the lesson you want to study for the day(0-5): ";
		cin >> choice;
		Sleep(300); cout << "Loading"; Sleep(300); cout << "."; Sleep(300); cout << "."; Sleep(300); cout << "."; Sleep(300); cout << "Please wait a moment!\n"; Sleep(300);

		SetConsoleTextAttribute(h, 7);
		while (choice < 0 || choice>5)
		{
			cout << ">>[!] That lesson does not exist. Please enter again: ";
			cin >> choice;
		}
		if (choice == 0)
		{
			return;
		}
		else if (choice == 1)
		{
			lesson = "Communications";
			costPerHour = 10;
			skillUpgraded = 10;
			stressAdded = 15;
			healthConsumed = 2;
			cout << "Lesson is Communications.\n";
		}
		else if (choice == 2)
		{
			lesson = "Leadership";
			costPerHour = 10;
			skillUpgraded = 11;
			stressAdded = 15;
			healthConsumed = 2;
			cout << "Lesson is Leadership.\n";
		}
		else if (choice == 3)
		{
			lesson = "English";
			costPerHour = 15;
			skillUpgraded = 13;
			stressAdded = 20;
			healthConsumed = 2;
			cout << "Lesson is English.\n";
		}
		else if (choice == 4)
		{
			lesson = "Mathematics";
			costPerHour = 17;
			skillUpgraded = 14;
			stressAdded = 25;
			healthConsumed = 2;
			cout << "Lesson is Mathematics.\n";
		}
		else
		{
			lesson = "Science";
			costPerHour = 20;
			skillUpgraded = 15;
			stressAdded = 25;
			healthConsumed = 2;
			cout << "Lesson is Science.\n";
		}
	}

	//USER INPUT FOR HOURS
	SetConsoleTextAttribute(h, 11);
	{
		Sleep(400);
		cout << "\nEnter the number of hours you want to study for the day: ";
		cin >> studyHours;
		cout << "Hang on"; Sleep(300); cout << "."; Sleep(300); cout << "."; Sleep(300); cout << "." << endl; Sleep(300);

		if (studyHours == 0) return;


		else if (studyHours < 1)
		{
			cout << ">> Nice try! You can't study for negative hours unless you have invented a time machine! Enter a real number:";
			cin >> studyHours;
		}
		else
		{
			SetConsoleTextAttribute(h, 15);
			//CALCULATIONS
			totalCost = studyHours * costPerHour;

			while (User.Tmoney < totalCost)
			{
				cout << ">>[!] INSUFFICIENT MONEY! TRANSACTION DECLINED. CHOOSE ANOTHER OPTION: ";
				cin >> choice;
				cout << "Enter the number of hours you want to study for the day: ";
				cin >> studyHours;
				totalCost = studyHours * costPerHour;


			}
			totalHealthConsunmed = studyHours * healthConsumed;
			totalskills = studyHours * skillUpgraded;
			User.Tstress += stressAdded;
			User.Thealth -= totalHealthConsunmed;
			User.Tskills += totalskills;
			User.Tmoney -= totalCost;
			User.Thours -= studyHours;
			cout << ">> SUCCESS! You have leveled up your " << lesson << "!" << endl;
			if (choice == 1) cout << ">> You spent hours practicing your communication skill.\n>> You defeated all your opponents in your debate!" << endl;
			else if (choice == 2) cout << ">> You spent hours upgrading your leadership skills!\n>> You are now ready to be a boss of your team!" << endl;
			else if (choice == 3) cout << ">> You spent hours debating where a comma should go.\n>> Your vocab is now very fancy!" << endl;
			else if (choice == 4) cout << ">> Calculus? More like Calcu-loss of sleep!\n>> Your brain hurts but you are a human calculator!" << endl;
			else cout << ">> You accidentally blew up a beaker in the chemistry lab!\n>> You learned a lot, but caused quite some damages too..! " << endl;
			cout << ">> Skill +" << skillUpgraded << "\tStress +" << stressAdded << "\tHealth -" << totalHealthConsunmed << fixed << setprecision(2) << "\tMoney -$" << totalCost << endl << endl;



			SetConsoleTextAttribute(h, 7);

		}



	}


	return;
}
// DONE BY KAYLENE

#include"Game.h"
#include <iostream>
#include <iomanip>
#include<string>
#include<Windows.h>

//functions of header 

void header1();
void header2();

using namespace std;

//DONE BY KAYLENE
void GameMenu(Values &User)
{

	int choice;


	

	do
	{
		Sleep(650);
		//display header
		header2(); cout << endl;
		cout << "\tGAME MENU\n";
		header2();
		cout << "\n\n";
		//display choices
		cout << "1. View Status\n"
			<< "2. Hit the Books(Study)\n"
			<< "3. Grind Time(Work)\n"
			<< "4. Get Healthy(Health Shop)\n"
			<< "5. Have Some Fun (Events)\n"
			<< "6. Winning Requirements\n"
			<< "0. Return to previous page\n";
		header2();
		cout << endl << endl;;
		//select choice
		cout << "What would you like to do?(0-6)";

		do
		{
			cin >> choice;
			switch (choice)
			{

			case 0: return;				break;
			case 1: status(User); 		break;
			case 2:	study(User);		break;
			case 3: work(User);			break;
			case 4:	healthShop(User);		break;
			case 5:	events(User);			break;
			case 6: 
				cout << "YOU HAVE TO HAVE STRESS LOWER THAN 30% AND EARN $10,000, OR LIVE UNTIL 365 DAYS TO WIN THE GAME\n";
				break;
			
			default: cout << "Invalid choice, try again\n"; break;

			}
		} while (choice < 1 || choice>8);

	} while (choice!=0);
}

//DONE BY KAYLENE
void header1()
{
	for (int i = 0; i < 71; i++)
	{
		cout << "=";

	}
	cout << endl;

}

//DONE BY KAYLENE
void header2()
{
	for (int i = 0; i < 28; i++)
	{
		cout << "=";

	}
}





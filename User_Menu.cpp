#include "Game.h"


void userMenu(Values &User);
void header1();
void header2();

//DONE BY KAYLENE
void userMenu(Values &User)
{
	int choice;
	do
	{

		do
		{
			header2();
			cout << "MENU";
			header2();
			cout << "\n1. Start game\n"
				<< "2. Save game\n"
				<< "3. Delete account\n"
				<< "4. Exit Game\n"
				<<"0. Re-login\n"
				<< "TIP: ALWAYS REMEMBER TO SAVE YOUR GAME BEFORE YOU EXIT\n"
				<< "Select a choice(0-4)\n";

				cin >> choice;

				switch (choice)
				{
				case 0:
					return;
					break;

				case 1: 
					GameMenu(User);
					break;

				case 2:
					save(User);
					break;

				case 3:
					delete_G(User);
					break;

				case 4: 
					exit(0);


				default: cout << "Invalid choice, try again.\n";
					break;



				}
		} while (choice<0 || choice>4);
	} while (choice!=0);
	


}
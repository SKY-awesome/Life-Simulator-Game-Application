//Done by Kyaw Si Thu @ Bryan
#include"Game.h"
#include <iostream>
#include <iomanip> // Required for setw()
#include <string>
using namespace std;


void events(Values &User)
{
    // Assuming these are global or passed by reference to track player stats
    int  choice;
    double costs[] = { 50, 100, 200, 700, 1500 };




    cout << "\n--------------------------------------------------" << endl;
    cout << setw(30) << "THE SOCIAL CLUB" << endl;
    cout << "--------------------------------------------------" << endl;
    cout << "\"Work hard, play hard!\"" << endl;
    cout << "Reduce your stress before your brain melts!" << endl << endl;

    cout << left << setw(5) << "NO."
        << setw(12) << "EVENT"
        << setw(12) << "COST"
        << "STRESS-" << endl;
    cout << "--------------------------------------------------" << endl;

    cout << "1.   " << setw(12) << "Sports" << "$50" << setw(9) << " " << " 10" << endl;
    cout << "2.   " << setw(12) << "Shopping" << "$100" << setw(9) << " " << "20" << endl;
    cout << "3.   " << setw(12) << "Gaming" << "$200" << setw(9) << " " << "30" << endl;
    cout << "4.   " << setw(12) << "Concert" << "$700" << setw(9) << " " << "40" << endl;
    cout << "5.   " << setw(12) << "Cruise" << "$1500" << setw(8) << " " << "50" << endl;
    cout << "--------------------------------------------------" << endl;

    cout << "Where are we headed today? (1-5): ";
    cin >> choice;
    cout << endl;

    while (User.Tmoney < costs[choice - 1])
    {
        cout << "\nInsufficient Balance!!! ";
        cout << "\nEnter another option (OR Return to Main Menu): ";
        cin >> choice;
    }
    switch (choice) {
    case 1:

    {
        User.Tmoney -= 50;
        User.Tstress -= 10;
        cout << ">> You played Sports and burned off stress!" << endl;
        cout << ">> Wallet: $" << User.Tmoney << endl;
        cout << ">> Stress Level: " << User.Tstress << endl;
    }

    break;

    case 2:

    {
        User.Tmoney -= 100;
        User.Tstress -= 20;
        cout << ">> Shopping spree complete!" << endl;
        cout << ">> Wallet: $" << User.Tmoney << endl;
        cout << ">> Stress Level: " << User.Tstress << endl;
    }

    break;

    case 3:

    {
        User.Tmoney -= 200;
        User.Tstress -= 30;
        cout << ">> Gaming session successful!" << endl;
        cout << ">> Wallet: $" << User.Tmoney << endl;
        cout << ">> Stress Level: " << User.Tstress << endl;
    }

    break;

    case 4:

    {
        User.Tmoney -= 700;
        User.Tstress -= 40;
        cout << ">> Concert vibes cured your stress!" << endl;
        cout << ">> Wallet: $" << User.Tmoney << endl;
        cout << ">> Stress Level: " << User.Tstress << endl;
    }

    break;

    case 5:

    {
        User.Tmoney -= 1500;
        User.Tstress -= 50;
        cout << ">> Cruise complete. Total relaxation!" << endl;
        cout << ">> Wallet: $" << User.Tmoney << endl;
        cout << ">> Stress Level: " << User.Tstress << endl;
    }

    break;

    default:
        cout << "Invalid choice. You stayed home." << endl;
    }
    return;
}

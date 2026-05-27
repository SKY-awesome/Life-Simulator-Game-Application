#include"Game.h"
#include <iostream>  
#include <string>
#include <iomanip>
#include<vector>
using namespace std;

void bar(int hashtag, int dash);
void healthbar(Values User);
void stressbar(Values User);
void gameEnd(Values User);
void header2();


//Done by Jackson
void status(Values &User)
{

    
    if (User.Thours <= 0)
    {
        User.Thours = 24+User.Thours;
        User.Tday++;
    }
   
    
    cout << fixed << setprecision(2);
    cout << "\n=== VIEW STATUS ===" << endl;
    cout<< left << setw(20)<< "Name:"  << User.name << endl;
    cout << left << setw(20)<< "Day:"  << User.Tday << endl;
    cout << left << setw(20) << "Hours Left:"  << User.Thours << endl;
    cout << left << setw(20) << "Money:" << "$" << User.Tmoney << endl;

    cout << left << setw(20) << "Health:" << User.Thealth << "%";
    healthbar(User);
    cout << endl;

    cout << left << setw(20) << "Stress:"  << User.Tstress << "%";
    stressbar(User);
    cout << endl;

    cout << left << setw(20) << "Skills:" << User.Tskills << endl;

    if (User.Thealth <= 0 || User.Tday > 365 || User.Tmoney < 10 || User.Tstress>100)
    {
        gameEnd(User);

    }

    return;
}

//Done by Kaylene
void healthbar(Values User)
{
    int health, hashtag, dash;
    health = User.Thealth;
    hashtag = health / 10;
    dash = 10 - hashtag;
    bar(hashtag, dash);
}

//Done by Kaylene
void stressbar(Values Users)
{
    int stress, hashtag, dash;
    stress = Users.Tstress;
    hashtag = stress / 10;
    dash = 10 - hashtag;
    bar(hashtag, dash);
}


//Done by Kaylene 
void bar(int hashtag, int dash)
{


    cout << "[";
    for (int i = 0; i < hashtag; i++) cout << "#";

    for (int i = 0; i < dash; i++) cout << "-";
    cout << "]";

}










// DONE By Michela and Kaylene


void gameEnd(Values User)
{
    if (User.Thealth <= 0)
    {

        cout << "-----------------------------------------\n            HEALTH DEPLETED\n-----------------------------------------\n" << endl;
        cout << ">> Health reached "<<User.Thealth<<"...." << endl;
        cout << ">> You did so much....your body declined." << endl;
        cout << ">> Fainted while coming back from work...." << endl;
        cout << "GAME OVER!!! HOSPITALIZED TILL NEXT YEAR." << endl;
    }

    else if (User.Tday > 365  || (User.Tstress < 30 && User.Thealth))
    {
        cout << "-----------------------------------------\n            HAPPY RETIREMENT\n-----------------------------------------\n" << endl;
        cout << ">> DAY "<<User.Tday << endl;
        cout << "The Calendar has run out of pages!\n";
        cout << ">> You've spent a full year in the simulator....get back to real life..." << endl;
        cout << ">> You've officially survived the year! You moved to a tropical beach to nap in a hammock every other day." << endl;
        cout << "GAME OVER!!! YOU DIED OF OLD AGE.(AND BOREDOM)" << endl;
    }

    else if (User.Tmoney < 10)
    {

        cout << "-----------------------------------------\n            OUT OF MONEY\n-----------------------------------------\n" << endl;
        cout << ">> You went bankrupt!!" << endl;
        cout << ">> You are now working as a human statue in the park." << endl;
        cout << "GAME OVER!!! CURRENTLY BROKE AND HOMELESS." << endl;

    }
    else if (User.Tstress > 100)
    {
        cout << "-----------------------------------------\n            STRESS OVERLOAD\n-----------------------------------------\n" << endl;
        cout << ">> Your stress level has reached the maximum!!!" << endl;
        cout << ">> Your brain power reached an ultimate low....overwork final boss..." << endl;
        cout << "You have moved to the the mountains to talk to rocks." << endl;
        cout << "GAME OVER!!! DEPRESSION HAS SET IN." << endl;
    }

   


    exit(0);


}
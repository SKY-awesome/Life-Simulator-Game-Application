//DONE BY KAYLENE
//STRUCT IN EVERY FUNCTION IS ADDED BY KAYLENE


#pragma once
#include <iostream>
#include<string>
#include <cstdlib>
#include<iomanip>
#include <ctime>
#include<string>
#define SET_RED SetConsoleTextAttribute(h, 12)
#define SET_BLUE SetConsoleTextAttribute(h, 9)
#define SET_GREEN SetConsoleTextAttribute(h, 10)
#define SET_PURPLE SetConsoleTextAttribute(h, 13)
#define SET_WHITE SetConsoleTextAttribute(h, 7)
#define SET_YELLOW SetConsoleTextAttribute(h, 14)
#define SET_GOLD SetConsoleTextAttribute(h, 6)
#include <random>
#include <algorithm>


using namespace std;

struct Values
{
    string name = ". ";
    int Tday = 1;
    double Thours = 24;
    double Tmoney = 500;
    int Thealth = 60;
    int Tstress = 3;
    int Tskills = 0;
};
void User_In(Values &User);
void GameMenu(Values &User);
void status(Values &User);
void save(Values &User);
void delete_G(Values &User);
void new_User(Values &User);
void study(Values &User);
void work(Values &User);
void healthShop(Values &User);

void userMenu(Values &User);
void events(Values &User);




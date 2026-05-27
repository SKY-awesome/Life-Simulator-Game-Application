// Done by Jackson
//Edited and organised by Kaylene - organised into user defined functions, added structs.

#include "Game.h"
#include <iostream>
#include <fstream>  
#include <string>
#include <iomanip>
#include <limits>
#include <cstdlib>
#include <cstdio>
#include <ctime>
#include <filesystem>

using namespace std;

int main()
{
    Values User;
    bool playing = true;
   
        while(playing)
        {
              User_In(User);
        }
   
    return 0;
}

//DONE BY JACKSON AND KAYLENE
void User_In(Values &User)
{
   
    //Declare variables for data fields 
    char check=' ';
    string searchName, fileName, fileStress, fileHealth;
    string name;
    int day=0,  health=0, stress=0, skills=0;
    double money=0, hoursLeft=0;
    bool found = false;



    //Declare input file stream
    ifstream statusFile;
    do
    {
        found = false;
        do
            {
            cout << "-------------- Welcome to the Life Simulator --------------" << endl;
                cout << "Enter your username to load\nOr enter 'new' to create new account: ";
                cin >> searchName;

                if (searchName == "new" || searchName == "NEW" || searchName == "New")
                {
                    new_User(User);
                }
                else
                {
                    //Open the file
                    statusFile.open("status_file.txt");

                    //Check if file opened successfully
                    if (!statusFile) { cout << "Error: Unable to open status_file.txt" << endl; }
                    else
                    {
                        //  Read data until EOF 
                        while (!statusFile.eof())
                        {
                            // Read data into variables sequentially
                            statusFile >> name >> day >> hoursLeft >> money >> health >> stress >> skills;

                            // Check for reading failure or empty line
                            if (statusFile.fail()) break;

                            // Check if this record matches the username
                            if (searchName == name)
                            {
                                found = true;
                                User.name = name;
                                User.Tday = day;
                                User.Thours = hoursLeft;
                                User.Tmoney = money;
                                User.Thealth = health;
                                User.Tstress = stress;
                                User.Tskills = skills;
                                break; // found the user, exit the loop, no need keep finding anymore

                            }
                            else found = false;
                        }

                        // done by kaylene
                        switch (found)
                        {
                        case true:
                            cout << "\nThis is your data:" << endl;
                            status(User);
                            cout << "Is this your data?(y/n)";
                            cin >> check;
                            break;

                        case false: // found ==false 
                            //do uw to loop this again if found= false or ask them create new user.
                            char choice;
                            cout << "Username '" << searchName << "' not found.\nPlease try again." << endl;
                            break;

                        }

                        // Close the file
                        statusFile.close();
                    }
                }  
            } while (found==false);

    } while(check!='Y'&& check!='y');
    

    if (check == 'y' || check == 'Y')
    {
        userMenu(User);

    }

       system("pause");
}



//DONE BY JACKSON
    void new_User(Values &User)
    {

       
        int day, health, skills, stress;
        double hoursLeft, money;
    

        cout << "Enter your new username to be created:";
        cin >> User.name;
        srand((unsigned int)time(0));

        // Generate data for new user
        day = 1;
        hoursLeft = 24;
        money = 500 + (rand() % 2000);
        health = 60;
        stress = 3;
        skills = 0;

        User.Tday = day;
        User.Thours = hoursLeft;
        User.Tmoney = money;
        User.Thealth = health;
        User.Tstress = stress;
        User.Tskills = skills;

        // Append new user to file
        ofstream outFile("status_file.txt", ios::app);
        if (outFile)
        {
            outFile << User.name << " " << User.Tday << " " << User.Thours << " "
                << User.Tmoney << " " << User.Thealth << " " << User.Tstress << " " << User.Tskills << endl;
            outFile.close();

            cout << "\nNew user created successfully!" << endl;
            cout << "Here are your starting stats:" << endl;
            status(User);
            cout << "\nStatus: New Game Started" << endl;
            
           
            // need to go to the main menu etc
        }
        else  cout << "Error: Could not create new user." << endl;

    }


    //DONE BY JACKSON
    void save(Values &User)
    {
        Values temp;
            bool saved = false;

        // Save function

        ifstream inFile("status_file.txt");
        ofstream tempFile("temp_status_file.txt");
        cout << "\n=== SAVE ===" << endl;
        if (inFile && tempFile)
        {
            

            while (inFile >> temp.name >> temp.Tday >> temp.Thours >> temp.Tmoney >> temp.Thealth >> temp.Tstress >> temp.Tskills)
            {
                if (temp.name == User.name)
                {
                    tempFile << User.name << ' ' << User.Tday << ' ' << User.Thours << ' ' << User.Tmoney << ' '
                        << User.Thealth << ' ' << User.Tstress << ' ' << User.Tskills << endl;
                    saved = true;
                }
                else {
                    tempFile << temp.name << " " << temp.Tday << " " << temp.Thours << " "
                        << temp.Tmoney << " " << temp.Thealth << " " << temp.Tstress << " " << temp.Tskills << endl;
                }
            }

            inFile.close();
            tempFile.close();

            if (saved)
            {
                remove("status_file.txt");
                rename("temp_status_file.txt", "status_file.txt");
                cout << "Game saved successfully!" << endl
                    << "This is your saved status:\n";
                status(User);
            } 
            else
            {
                cout << "Error: Could not save game." << endl;
            }
        }
        else
        {
            cout << "Error: Could not save game." << endl;
        }
    }

    //DONE BY JACKSON
    void delete_G(Values &User)
    {
        char deleteChoice;
        Values temp;
        bool deleted = false;

        cout << "\nWould you like to delete this user account? (y/n): ";
        cin >> deleteChoice;

        if (deleteChoice == 'y' || deleteChoice == 'Y')
        {
            // Open input file and temp output file
            ifstream inFile("status_file.txt");
            ofstream tempFile("temp_status_file.txt");

            if (!inFile || !tempFile) cout << "Error: Could not open files for deletion." << endl;
            else
            { // Copy all users except the one to delete

               
                while (inFile >> temp.name >> temp.Tday >> temp.Thours >> temp.Tmoney >> temp.Thealth >> temp.Tstress >> temp.Tskills)
                {
                    if (temp.name == User.name) deleted = true; // Skip this user (delete it)
                    else
                    {
                        // Write other users to temp file
                        tempFile << temp.name << " " << temp.Tday << " " << temp.Thours << " "
                            << temp.Tmoney << " " << temp.Thealth << " " << temp.Tstress << " " << temp.Tskills << endl;
                    }
                }

                inFile.close();
                tempFile.close();

                if (deleted) {
                    // Replace original file with temp file
                    remove("status_file.txt");
                    rename("temp_status_file.txt", "status_file.txt");
                    cout << "User '" << User.name << "' has been deleted successfully." << endl;
                    exit(0);
                }
                else 
                {
                    cout << "Error: User not found during deletion." << endl;
                    remove("temp_status_file.txt"); // Clean up temp file
                }
            }
        }
    }


  

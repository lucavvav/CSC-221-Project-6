#include <iostream>
using namespace std;

//Function Prototypes
void getRegInfo(string &, int &);
bool isLower(int, int);
void showLowest(string, int);

//This program determines the safest driving region in the city based on the number of accidents each region reported during the past year.
int main()
{
//Initialize variables
string northName = "";
int northAccidents = 0;
string southName = "";
int southAccidents = 0;
string eastName = "";
int eastAccidents = 0;
string westName = "";
int westAccidents = 0;
string centralName = "";
int centralAccidents = 0;

//get the name and number of accidents for each region
getRegInfo(northName, northAccidents);
getRegInfo(southName, southAccidents);
getRegInfo(eastName, eastAccidents);
getRegInfo(westName, westAccidents);
getRegInfo(centralName, centralAccidents);

//initialize the lowest region as north
string lowestRegion = northName;
int lowestAccidents = northAccidents;

//compare with all the other regions to find the safest region
if (isLower(southAccidents, lowestAccidents))
{
    lowestRegion = southName;
    lowestAccidents = southAccidents;
}

if (isLower(eastAccidents, lowestAccidents))
{
    lowestRegion = eastName;
    lowestAccidents = eastAccidents;
}

if (isLower(westAccidents, lowestAccidents))
{
    lowestRegion = westName;
    lowestAccidents = westAccidents;
}

if (isLower(centralAccidents, lowestAccidents))
{
    lowestRegion = centralName;
    lowestAccidents = centralAccidents;
}

//display the results
showLowest(lowestRegion, lowestAccidents);
}

//Function: getRegInfo
//Purpose: Gets a region name and number of accidents in that region from the user and returns them.
//Parameters:
//  - string name (reference): the name of the region
//  - int accidents (reference): the number of accidents in the region (must be 0 or greater)
//Returns:
//  - The two reference variables
//Preconditions:
//  - None
//Postconditions:
//  - Alters the reference variables with the user input
void getRegInfo(string &name, int &accidents) 
{
    //prompt user for input
    cout << "Please enter the name of the region and the number of accidents in the region: ";
    cin >> name;
    
    //loop until user inputs a valid number of accidents, printing an error message if they don't
    do 
    {
        cin >> accidents;
        if (accidents < 0)
        {
            cout << "ERROR: Number of accidents can't be below zero. Please try again." << endl;
        }
    }
    while(accidents < 0);
}

//Function: isLower
//Purpose: Determines if the first number is lower than the second, returning true if so and false if not.
//Parameters:
//  - int num1: the number to be checked
//  - int num2: the number to check against
//Returns:
//  - bool: true if num1 is lower than num2, false if not
//Preconditions:
//  - None
//Postconditions:
//  - Returns true if num1 is lower than num2 and false if not
bool isLower(int num1, int num2)
{
    //if the first value is lower than or equal to the second, return true
    if (num1 <= num2)
    {
        return true;
    }
    
    //otherwise return false
    return false;
}

//Function: showLowest
//Purpose: Displays a report that shows the safest region and the number of accidents in the region
//Parameters:
//  - string safestRegion: the name of the safest region
//  - int numAccidents: the number of accidents in the safest region
//Returns:
//  - No variables, but prints text to the output stream
//Preconditions:
//  - None
//Postconditions:
//  - Displays the report text to the output stream
void showLowest(string safestRegion, int numAccidents)
{
    //display the safest region and number of accidents
    cout << "Safest region:                     " << safestRegion << endl;
    cout << "Number of accidents in the region: " << numAccidents << endl;
}
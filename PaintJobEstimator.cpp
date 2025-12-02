#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

//Function Prototypes
int getRooms();
double getSqFt();
int gallonsForRoom(double);
double getPricePerGallon();
void displayEstimate(double, int, double, double);

//set constants
const double GALLONS_PER_SQUARE_FOOT = 1.0/110.0;
const double LABOR_PER_SQUARE_FOOT = 8.0/110.0;
const double LABOR_CHARGE_PER_HOUR = 25.00;

//This program creates an estimate for a paint job, letting the user input the number of rooms to paint, the square footage of each room, and the price of gallons of paint.
main()
{
    //initialize variables
    double paintCharge = 0;
    double laborCharge = 0;
    int gallonsNeeded = 0;
    double laborHours = 0;

    //get the number of rooms from the user
    int numRooms = getRooms();

    //loop through all the rooms
    for (int i = 0; i < numRooms; i++)
    {
        //prompt the user for the square footage of the room
        double squareFeet = getSqFt();

        //calculate the amount of gallons needed for the room and add it to the total
        int gallons = gallonsForRoom(squareFeet);
        gallonsNeeded += gallons;

        //prompt the user for the price of paint per gallon and add it to the total paint price based on the amount of paint needed for the room
        double paintPrice = getPricePerGallon();
        paintCharge += gallons * paintPrice;

        //calculate the labor needed for the room and add it to the total labor required and labor cost
        double labor = squareFeet * LABOR_PER_SQUARE_FOOT;
        laborHours += labor;
        laborCharge += labor * LABOR_CHARGE_PER_HOUR;
    }

    //display the paint job estimate to the user
    cout << "Estimate for Painting " << numRooms << " Rooms" << endl;
    displayEstimate(paintCharge, gallonsNeeded, laborCharge, laborHours);
}

//Function: getRooms
//Purpose: Gets user input for the number of rooms and returns it.
//Parameters: None
//Returns:
//  - int: the number of rooms to be painted (must be 1 or more)
//Preconditions:
//  - None
//Postconditions:
//  - Returns the number of rooms to be painted
int getRooms()
{
    //initialize variable
    double numRooms = 0;
    //prompt user for input
    cout << "Please enter the number of rooms to paint (min. 1): ";
    
    //loop until user inputs a valid number of rooms, printing an error message if they don't
    bool errorFlag = false;
    do 
    {
        errorFlag = false;
        cin >> numRooms;
        if (numRooms < 1)
        {
            cout << "ERROR: The number of rooms must be greater than 1. Please try again." << endl;
            errorFlag = true;
        }
    }
    while(errorFlag);

    return numRooms;
}

//Function: getSqFt
//Purpose: Gets user input for the size of a room (in square feet) and returns it.
//Parameters: None
//Returns:
//  - double: The square footage of the room (Must be over 0)
//Preconditions:
//  - None
//Postconditions:
//  - Returns the square footage of the room
double getSqFt()
{
    //initialize variable
    double sqFt = 0;
    //prompt user for input
    cout << "Please enter the square footage of the room: ";
    
    //loop until user inputs a valid square footage, printing an error message if they don't
    bool errorFlag = false;
    do 
    {
        errorFlag = false;
        cin >> sqFt;
        if (sqFt < 0.0)
        {
            cout << "ERROR: The square footage must be greater than zero. Please try again." << endl;
            errorFlag = true;
        }
    }
    while(errorFlag);

    return sqFt;
}

//Function: gallonsForRoom
//Purpose: Calculates and returns the amount of gallons of paint a room will need based on its size (in square feet).
//Parameters:
//  - double sqFt: the square footage of the room
//Returns:
//  - double: The gallons of paint needed for the room
//Preconditions:
//  - The GALLONS_PER_SQUARE_FOOT constant needs to be properly set
//Postconditions:
//  - Returns the gallons of paint needed for the room
int gallonsForRoom(double sqFt)
{
    //calculate and return the gallons needed by dividing the square footage of the room by the GALLONS_PER_SQUARE_FOOT constant), rounding up
    int gallonsNeeded = std::ceil(sqFt * GALLONS_PER_SQUARE_FOOT);
    return gallonsNeeded;
}

//Function: getPricePerGallon
//Purpose: Gets user input for the price per gallon of paint and returns it.
//Parameters: None
//Returns:
//  - double: The price of paint per gallon (Must be $10.00 or more)
//Preconditions:
//  - None
//Postconditions:
//  - Returns the price of paint per gallon
double getPricePerGallon()
{
    //initialize variable
    double pricePerGallon = 0;
    //prompt user for input
    cout << "Please enter the price per gallon of paint (min $10.00): ";
    
    //loop until user inputs a valid price, printing an error message if they don't
    bool errorFlag = false;
    do 
    {
        errorFlag = false;
        cin >> pricePerGallon;
        if (pricePerGallon < 10.0)
        {
            cout << "ERROR: The price must be $10.00 or more. Please try again." << endl;
            errorFlag = true;
        }
    }
    while(errorFlag);

    return pricePerGallon;
}

//Function: displayEstimate
//Purpose: Displays a report that shows the number of rooms, gallons of paint to purchase, number of hours required, cost of paint and labor, and the total cost for the job.
//Parameters:
//  - double paintCost: the total cost of the paint
//  - int gallonsNeeded: the amount of gallons of paint needed
//  - double laborCost: the total cost of labor for the job
//  - double laborHours: the total hours of labor for the job
//Returns:
//  - No variables, but prints text to the output stream
//Preconditions:
//  - None
//Postconditions:
//  - Displays the report text to the output stream
void displayEstimate(double paintCost, int gallonsNeeded, double laborCost, double laborHours)
{
    //display the gallons needed, number of hours required, and cost for each
    cout << "Gallons of paint to purchase: " << gallonsNeeded << endl;
    cout << "Number of hours required to paint rooms: " << std::fixed << std::setprecision(2) << laborHours << endl;
    cout << "Cost of paint: $" << std::fixed << std::setprecision(2) << paintCost << endl;
    cout << "Cost of labor: $" << std::fixed << std::setprecision(2) << laborCost << endl;

    //calculate the total cost by adding paint and labor cost, then display it
    double totalCost = paintCost + laborCost;
    cout << "Total cost for job: $" << std::fixed << std::setprecision(2) << totalCost;
}

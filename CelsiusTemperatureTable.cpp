#include <iostream>
#include <iomanip>
using namespace std;

//Function Prototype
double getCelsius(double fahrenheit);

//set constants
const double MIN_FAHRENHEIT = 0.0;
const double MAX_FAHRENHEIT = 20.0;

//This program displays a table of conversions from Fahrenheit to Celsius.
main()
{
    //initialize the temperature variables
    double currentFahrenheit = MIN_FAHRENHEIT;
    double currentCelsius = 0.0;

    //print the table title and column headers
    cout << "Fahrenheit to Celsius Table" << endl;
    cout << "---------------------------" << endl;
    cout << std::setw(10) << std::right << "Fahrenheit" << std::setw(10) << "Celsius" << endl;

    //loop from the min Fahrenheit to the maximum
    do
    {
        //get the Celsius conversion
        currentCelsius = getCelsius(currentFahrenheit);

        //display the Fahrenheit and its converted Celsius temperature
        cout << std::fixed << std::setprecision(1) << std::setw(10) << std::right << currentFahrenheit << std::setw(10) << currentCelsius << endl;

        //start the next conversion
        currentFahrenheit += 1.0;
    } while (currentFahrenheit <= MAX_FAHRENHEIT);
    
}

//Function: getCelsius
//Purpose: Takes a Fahrenheit temperature and calculates and returns the associated Celsius temperature.
//Parameters:
//  - double fahrenheit: the temperature in Fahrenheit
//Returns:
//  - double: the temperature converted to Celsius
//Preconditions:
//  - None
//Postconditions:
//  - Returns the temperature in Celsius
double getCelsius(double fahrenheit)
{
    //calculate and return the temperature converted to Celsius
    double celsius = (fahrenheit - 32) * 5/9;
    return celsius;
}
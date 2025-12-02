#include <iostream>
using namespace std;

//Function Prototypes
void getLength_Width(int &, int &);
int calcPerimeter(int, int);
int calcArea(int, int);
void displayProperties(int, int);

//This program gets the length and width of a rectangle, then calculates and displays its perimeter and area
int main()
{
    //initialize variables
    int length = 0;
    int width = 0;
    int perimeter = 0;
    int area = 0;

    //prompt user for length and width of rectangle
    getLength_Width(length, width);

    //calculate the perimeter of the rectangle 
    perimeter = calcPerimeter(length, width);

    //calculate the area of the rectangle
    area = calcArea(length, width);

    //display the perimeter and area of the rectangle
    displayProperties(perimeter, area);

}

//Function: getLength_Width
//Purpose: Gets a length and width of a rectangle from the user and stores them in the reference variables.
//Parameters:
//  - int length (reference): the length of the rectangle (must be greater than 0)
//  - int width (reference): the width of the rectangle (must be greater than 0)
//Returns:
//  - The two reference variables
//Preconditions:
//  - None
//Postconditions:
//  - Alters the reference variables with the user input
void getLength_Width(int &length, int &width)
{
    //prompt the user for the length and width of a rectangle
    cout << "Enter a legnth and width of a rectangle: ";

    //loop through the program until the user provides valid input
    while (length <= 0 || width <= 0)
    {
        //get user input
        cin >> length >> width;

        //if input is outside valid range then print error and loop
        if (length <= 0 || width <= 0)
        {
            cout << "ERROR: Length or width must be greater than zero. Please try again." << endl;
        }
    }
    
    //Make a new line
    cout << endl;
}

//Function: calcPerimeter
//Purpose: Takes the length and width of a rectangle, calculates the perimeter, and returns the perimeter.
//Parameters:
//  - int length (reference): the length of the rectangle (must be greater than 0)
//  - int width (reference): the width of the rectangle (must be greater than 0)
//Returns:
//  - int: the perimeter of the rectangle
//Preconditions:
//  - None
//Postconditions:
//  - Returns the perimeter of the two parameters
int calcPerimeter(int length, int width)
{
    //calculate and return the perimeter
    int perimeter = (length + width) * 2;
    return perimeter;
}

//Function: calcArea
//Purpose: Takes the length and width of a rectangle, calculates the area, and returns the area.
//Parameters:
//  - int length (reference): the length of the rectangle (must be greater than 0)
//  - int width (reference): the width of the rectangle (must be greater than 0)
//Returns:
//  - int: the area of the rectangle
//Preconditions:
//  - None
//Postconditions:
//  - Returns the area of the two parameters
int calcArea(int length, int width)
{   
    //calculate and return the area
    int area = length * width;
    return area;
}

//Function: displayProperties
//Purpose: Displays the perimeter and area of a rectangle
//Parameters:
//  - int perimeter: the perimeter of the rectangle
//  - int area: the area of the rectangle
//Returns:
//  - No variables, but prints text to the output stream
//Preconditions:
//  - None
//Postconditions:
//  - Displays text to the output stream
void displayProperties(int perimeter, int area)
{
    //display the perimeter and area
    cout << "Perimeter of the rectangle: " << perimeter << endl;
    cout << "Area of the rectangle:      " << area << endl;
}
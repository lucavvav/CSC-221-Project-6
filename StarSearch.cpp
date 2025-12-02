#include <iostream>
using namespace std;

//Function Prototypes
double getScore();
bool isLower(int, int);
bool isHigher(int, int);
double calcAverage(double, int, double, double);

//set constants
const int NUM_JUDGES = 5;

//This program determines a performer's final score for a competition by inputting judge scores, dropping the two minimum and maximum scores, and calculating the average between the rest.
main()
{
    //initialize variables, getting user input for the first score to get the current total and bounds
    int currentJudgeNum = 1;
    double score = getScore();
    double minScore = score;
    double maxScore = score;
    double totalScore = score;
    double averageScore = 0;

    for (int i = currentJudgeNum; i < NUM_JUDGES; i++)
    {
        score = getScore();
        totalScore += score;
        
        if (score < minScore)
        {
            minScore = score;
        }

        if (score > maxScore)
        {
            maxScore = score;
        }
    }

    //calculate the average score
    averageScore = calcAverage(totalScore, NUM_JUDGES, minScore, maxScore);

    //display the average score
    cout << "The performer's final score is: " << averageScore;
}


//Function: getScore
//Purpose: Gets user input for a score and returns it.
//Parameters: None
//Returns:
//  - double: The score the user inputs (Must be between 0 and 10)
//Preconditions:
//  - None
//Postconditions:
//  - Returns the score the user inputs
double getScore()
{
    //initialize variable
    double score = 0;
    //prompt user for input
    cout << "Please enter the score for the performer (0.0 - 10.0): ";
    
    //loop until user inputs a valid score, printing an error message if they don't
    bool errorFlag = false;
    do 
    {
        errorFlag = false;
        cin >> score;
        if (score < 0.0 || score > 10.0)
        {
            cout << "ERROR: Score must be between 0 and 10. Please try again." << endl;
            errorFlag = true;
        }
    }
    while(errorFlag);

    return score;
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

//Function: isHigher
//Purpose: Determines if the first number is higher than the second, returning true if so and false if not.
//Parameters:
//  - int num1: the number to be checked
//  - int num2: the number to check against
//Returns:
//  - bool: true if num1 is greater than num2, false if not
//Preconditions:
//  - None
//Postconditions:
//  - Returns true if num1 is greater than num2 and false if not
bool isHigher(int num1, int num2)
{
    //if the first value is greater than or equal to the second, return true
    if (num1 >= num2)
    {
        return true;
    }
    
    //otherwise return false
    return false;
}

//Function: calcAverage
//Purpose: Calculates and returns the average of the middle scores by subtracting the two bounds before averaging out the results.
//Paremeters:
//  - double scoreTotal: the total score between all contestants
//  - int numScores: the amount of scores given
//  - double minScore: the lowest score given
//  - double maxScore: the highest score given
//Returns: 
//  - double: the average score, excluding the minimum and maximum scores.
//Preconditions:
//  - None
//Postconditions:
//Returns the average score, excluding the minimum and maximum scores.
double calcAverage(double scoreTotal, int numScores, double minScore, double maxScore)
{
    //subtract the minimum and maximum scores from the total
    scoreTotal -= (minScore + maxScore);
    
    //get the average by dividing the total by the number of scores (subtracting 2 to account for the bounds being removed) and return it
    double scoreAverage = scoreTotal / (numScores - 2);
    return scoreAverage;
}

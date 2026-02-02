/**
 * @file Lab2_ssow11.cpp
 * @author Sounkarou Sow
 * @date 2025-02-01
 * @brief A program to calculate the perimeter of a rectangle from user input.
 */

#include <iostream>

using namespace std;

int main()
{
    // Declaring variables 
    double length;
    double width;
    double perimeter;

    cout << "This application will calculate the perimeter of a rectangle." << endl << endl;

    cout << "Please enter the length of the rectangle: ";
    cin >> length;

    cout << "Please enter the width of the rectangle: ";
    cin >> width;

    // Calculating perimeter
    perimeter = 2 * (length + width);

    cout << "The perimeter of the rectangle is: " << perimeter << endl;

    return 0;
}
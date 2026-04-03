/*
Filename: Chapter 5 Problem - Student Line Up
Programmer: Chris Maxey
Date: 4/2/2026
Description: The program asks for the number of students and their names.
It determines which name comes first and last alphabetically and displays them.
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    int numStudents;
    string name, first, last;

    // Input validation (1–25)
    cout << "Enter number of students (1-25): ";
    cin >> numStudents;

    while (numStudents < 1 || numStudents > 25)
    {
        cout << "Invalid. Enter a number between 1 and 25: ";
        cin >> numStudents;
    }

    // Get first name
    cout << "Enter name: ";
    cin >> name;

    first = name;
    last = name;

    // Loop through remaining names
    for (int i = 1; i < numStudents; i++)
    {
        cout << "Enter name: ";
        cin >> name;

        if (name < first)
            first = name;

        if (name > last)
            last = name;
    }

    cout << "Student at front: " << first << endl;
    cout << "Student at end: " << last << endl;

    return 0;
}

/*
Pseudocode

Start program

Prompt user for number of students
While number < 1 OR number > 25
    Prompt again

Input first student's name
Set first = name
Set last = name

For each remaining student
    Input name
    If name comes before first
        Set first = name
    If name comes after last
        Set last = name

Display first (front of line)
Display last (end of line)

End program
*/
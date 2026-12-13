#include "student.h"
#include <iostream>
#include <limits>
#include <stdexcept>

using namespace std;

void inputMarks(double marks[], int size)
{
    if (size <= 0)
        throw invalid_argument("The number of subjects must be greater than zero.");

    if (marks == nullptr)
        throw invalid_argument("The marks array is not available.");

    for (int i = 0; i < size; ++i)
    {
        cout << "Enter marks for subject " << i + 1 << " (0-100): ";

        if (!(cin >> marks[i]))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Marks must be entered as numbers.");
        }

        if (marks[i] < 0 || marks[i] > 100)
            throw out_of_range("Marks must be between 0 and 100.");
    }
}

double calculateAverage(double marks[], int size)
{
    if (size <= 0)
        throw invalid_argument("Cannot calculate an average for zero subjects.");

    if (marks == nullptr)
        throw invalid_argument("The marks array is not available.");

    double total = 0;
    for (int i = 0; i < size; ++i)
        total += marks[i];

    return total / size;
}

char calculateGrade(double average)
{
    if (average >= 80)
        return 'A';
    if (average >= 70)
        return 'B';
    if (average >= 60)
        return 'C';
    if (average >= 50)
        return 'D';

    return 'F';
}
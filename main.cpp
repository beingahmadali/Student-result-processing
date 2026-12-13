#include "student.h"
#include <iostream>
#include <iomanip>
#include <limits>
#include <stdexcept>
#include <string>

using namespace std;

int main()
{
    string name;
    int rollNo;
    double marks[3];
    char again = 'N';

    do
    {
        try
        {
            cout << "\n===== STUDENT RESULT PROCESSING =====\n";
            cout << "\nEnter student name: ";
            getline(cin >> ws, name);

            cout << "Enter roll number: ";
            if (!(cin >> rollNo))
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                throw invalid_argument("Roll number must be a whole number.");
            }

            inputMarks(marks, 3);

            const double total = marks[0] + marks[1] + marks[2];
            const double average = calculateAverage(marks, 3);
            const char grade = calculateGrade(average);

            cout << fixed << setprecision(2);
            cout << "\n----- STUDENT RESULT -----\n";
            cout << "Name: " << name << '\n';
            cout << "Roll number: " << rollNo << '\n';
            cout << "Total marks: " << total << '\n';
            cout << "Average: " << average << '\n';
            cout << "Grade: " << grade << '\n';
        }
        catch (const exception &e)
        {
            cout << "Error: " << e.what() << '\n';
        }
        catch (...)
        {
            cout << "An unexpected error occurred.\n";
        }

        cout << "\nDo you want to enter another student? (Y/N): ";
        if (!(cin >> again))
        {
            cout << "\nInput ended. Result processing completed.\n";
            break;
        }
    } while (again == 'Y' || again == 'y');

    cout << "Result processing completed.\n";
    return 0;
}
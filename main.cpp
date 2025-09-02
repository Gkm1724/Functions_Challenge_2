#include <iostream>
#include <limits>  // For input validation

using namespace std;

// Function to get three grades from user input
void inputGrades(double& g1, double& g2, double& g3) {
    double temp;

    for (int i = 1; i <= 3; ++i) {
        while (true) {
            cout << "Enter grade " << i << " (0 - 100): ";
            cin >> temp;

            if (temp < 0 || temp > 100) {
                cout << "Invalid input. Grade must be a number between 0 and 100." << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            } else {
                if (i == 1) g1 = temp;
                else if (i == 2) g2 = temp;
                else g3 = temp;
                break;
            }
        }
    }
}

// Function to calculate average
double calculateAverage(const double g1, const double g2, const double g3) {
    return (g1 + g2 + g3) / 3.0;
}

// Function to determine letter grade
char getLetterGrade(const double average) {
    if (average >= 90.0) return 'A';
    else if (average >= 80.0) return 'B';
    else if (average >= 70.0) return 'C';
    else if (average >= 60.0) return 'D';
    else return 'F';
}

// Display menu
void displayMenu() {
    cout << "\n==== Student Grade Manager ====" << endl;
    cout << "1. Input Grades" << endl;
    cout << "2. Calculate and Display Average" << endl;
    cout << "3. Assign and Display Letter Grade" << endl;
    cout << "4. Quit" << endl;
    cout << "Select an option (1-4): ";
}

int main() {
    double grade1 = 0.0, grade2 = 0.0, grade3 = 0.0;
    int choice;
    bool gradesEntered = false;

    do {
        displayMenu();
        cin >> choice;

        // Validate menu choice
        while (choice < 1 || choice > 4) {
            cout << "Invalid selection. Please choose a number between 1 and 4: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin >> choice;
        }

        switch (choice) {
            case 1:
                inputGrades(grade1, grade2, grade3);
                gradesEntered = true;
                break;

            case 2:
                if (!gradesEntered) {
                    cout << "Please input grades first (Option 1)." << endl;
                } else {
                    double avg = calculateAverage(grade1, grade2, grade3);
                    cout << "Average grade: " << avg << endl;
                }
                break;

            case 3:
                if (!gradesEntered) {
                    cout << "Please input grades first (Option 1)." << endl;
                } else {
                    double avg = calculateAverage(grade1, grade2, grade3);
                    char letter = getLetterGrade(avg);
                    cout << "Letter grade: " << letter << endl;
                }
                break;

            case 4:
                cout << "Exiting program. Goodbye!" << endl;
                break;
        }

    } while (choice != 4);

    return 0;
}

/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> grades;
    int numGrades;
    int grade;
    int sum = 0;
    int highest = 0;

    cout << "How many grades? ";
    cin >> numGrades;

    if (numGrades <= 0) {
        cout << "No grades entered." << endl;
        return 0;
    }

    for (int i = 0; i < numGrades; i++) {
        cout << "Enter grade " << i + 1 << ": ";
        cin >> grade;
        grades.push_back(grade);
    }

    cout << "Grades: ";
    for (int g : grades) {
        cout << g << " ";
        sum += g;

        if (g > highest) {
            highest = g;
        }
    }

    double average = static_cast<double>(sum) / grades.size();

    cout << endl;
    cout << "Count: " << grades.size() << endl;
    cout << "Average: " << average << endl;
    cout << "Highest: " << highest << endl;

    return 0;
}


#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int semesters, courses;
    float grade, credit;
    float totalCredits = 0;
    float totalPoints = 0;

    cout << "Enter number of semesters: ";
    cin >> semesters;

    for (int s = 1; s <= semesters; s++) {
        float semCredits = 0;
        float semPoints = 0;

        cout << "\nSemester " << s << endl;
        cout << "Enter number of courses: ";
        cin >> courses;

        for (int i = 1; i <= courses; i++) {
            cout << "\nCourse " << i << endl;

            cout << "Enter grade point: ";
            cin >> grade;

            cout << "Enter credit hours: ";
            cin >> credit;

            float points = grade * credit;

            semPoints += points;
            semCredits += credit;

            cout << "Grade Points = " << points << endl;
        }

        float sgpa = semPoints / semCredits;

        cout << fixed << setprecision(2);
        cout << "\nSGPA = " << sgpa << endl;

        totalPoints += semPoints;
        totalCredits += semCredits;
    }

    float cgpa = totalPoints / totalCredits;

    cout << "\nOverall CGPA = " << cgpa << endl;

    return 0;
}

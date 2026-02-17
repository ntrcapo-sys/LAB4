#include <iostream>
using namespace std;

int main() {
    int absence;
    double attendance, GPA, projects;

    cout << "GPA: ";
    cin >> GPA;
    cout << "Absences: ";
    cin >> absence;
    cout << "Projects: ";
    cin >> projects;
    
    attendance = (14.0 - absence) / 14.0 * 100.0;

    if ((GPA >= 3.5 && attendance >= 90 && projects >= 3) ||
        (GPA >= 3.7 && attendance >= 80 && projects >= 2) ||
        (GPA >= 4.0 && attendance >= 70 && projects >= 1)) 
    {
        cout << "Eligible" << endl;
    } 
    else {
        cout << "Not eligible" << endl;
    }

    return 0;
}
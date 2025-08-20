#include <iostream>
using namespace std;

int main() {
    int physics, chemistry, maths;
    int total;
    float percentage;
    int failCount = 0;

    // Input marks
    cout << "Enter marks in Physics: ";
    cin >> physics;

    cout << "Enter marks in Chemistry: ";
    cin >> chemistry;

    cout << "Enter marks in Maths: ";
    cin >> maths;

    // Count failed subjects
    if (physics < 33) failCount++;
    if (chemistry < 33) failCount++;
    if (maths < 33) failCount++;

    total = physics + chemistry + maths;
    percentage = total / 3.0;

    // Display result
    cout << "\nTotal Marks: " << total << "/300" << endl;
    cout << "Percentage : " << percentage << "%" << endl;

    if (failCount == 0) {
        cout << "Result:PASS" << endl;

        // Grade based on percentage
        if (percentage>= 75)
            cout << "Grade:A" << endl;
        else if (percentage>= 60)
            cout << "Grade:B" << endl;
        else if (percentage>= 45)
            cout << "Grade:C" << endl;

    } else {
        cout << "Result: FAIL" << endl;

    }

    return 0;
}


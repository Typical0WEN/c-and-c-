//Grade Checker program
#include <iostream>
#include <string>
using namespace std;

/*Cos 102 assignment 2*/

// Function to accept student's data
void getStudentData(string &firstName, string &lastName, string &matricNumber) {
    cout << "Enter First Name: ";
    cin >> firstName;

    cout << "Enter Last Name: ";
    cin >> lastName;

    cout << "Enter Matric Number: ";
    cin >> matricNumber;
}

// Function to accept scores and determine pass/fail
bool processScores(int &mth101, int &gds101, int &sen101, int &totalScore) {
    cout << "Enter MTH101 score: ";
    cin >> mth101;

    cout << "Enter GDS101 score: ";
    cin >> gds101;

    cout << "Enter SEN101 score: ";
    cin >> sen101;

    totalScore = mth101 + gds101 + sen101;
    return totalScore >= 150;
}

// Function to display student result
void displayResult(string firstName, string lastName, string matricNumber, int mth101, int gds101, int sen101, int totalScore, bool passed) {
    cout << "\n--- Student Result ---\n";
    cout << "Name: " << firstName << " " << lastName << endl;
    cout << "Matric Number: " << matricNumber << endl;
    cout << "MTH101: " << mth101 << endl;
    cout << "GDS101: " << gds101 << endl;
    cout << "SEN101: " << sen101 << endl;
    cout << "Total Score: " << totalScore << endl;
    cout << "Status: " << (passed ? "PASS" : "FAIL") << endl;
}

// Main function
int main() {
    string firstName, lastName, matricNumber;
    int mth101, gds101, sen101, totalScore;
    bool passed;

    getStudentData(firstName, lastName, matricNumber);
    passed = processScores(mth101, gds101, sen101, totalScore);
    displayResult(firstName, lastName, matricNumber, mth101, gds101, sen101, totalScore, passed);

    return 0;
}


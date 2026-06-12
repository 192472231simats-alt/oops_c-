#include <iostream>
using namespace std;

class Violation {
private:
    string vehicleNo, ownerName, violationType;
    double fineAmount;

public:
    static int totalViolations;

    void input() {
        cout << "Vehicle No: ";
        cin >> vehicleNo;

        cout << "Owner Name: ";
        cin >> ownerName;

        cout << "Violation Type (signal/speed/parking): ";
        cin >> violationType;

        calculateFine();
        totalViolations++;
    }

    void calculateFine() {
        if (violationType == "signal")
            fineAmount = 500;
        else if (violationType == "speed")
            fineAmount = 1000;
        else if (violationType == "parking")
            fineAmount = 300;
        else {
            cout << "Invalid Violation Type\n";
            fineAmount = 0;
        }
    }

    void display() {
        cout << vehicleNo << "\t" << ownerName << "\t"
             << violationType << "\t" << fineAmount << endl;
    }
};

int Violation::totalViolations = 0;

int main() {
    int n;
    cout << "Enter number of violations: ";
    cin >> n;

    Violation v[50];

    for (int i = 0; i < n; i++)
        v[i].input();

    cout << "\nReport\n";
    for (int i = 0; i < n; i++)
        v[i].display();

    cout << "\nTotal Violations = "
         << Violation::totalViolations;

    return 0;
}
#include <iostream>
using namespace std;

class Violation {
private:
    string vehicleNo, ownerName, violationType;
    double fineAmount;

public:
    static int totalViolations;

    void input() {
        cout << "Enter Vehicle Number: ";
        cin >> vehicleNo;

        cout << "Enter Owner Name: ";
        cin >> ownerName;

        cout << "Enter Violation Type (Signal/Helmet/Speed): ";
        cin >> violationType;

        calculateFine();
    }

    void calculateFine() {
        if (violationType == "Signal")
            fineAmount = 500;
        else if (violationType == "Helmet")
            fineAmount = 300;
        else if (violationType == "Speed")
            fineAmount = 1000;
        else {
            fineAmount = 0;
            cout << "Invalid Violation Type!\n";
        }

        totalViolations++;
    }

    void display() {
        cout << "\nVehicle No: " << vehicleNo;
        cout << "\nOwner Name: " << ownerName;
        cout << "\nViolation Type: " << violationType;
        cout << "\nFine Amount: " << fineAmount << endl;
    }
};

int Violation::totalViolations = 0;

int main() {
    int n;
    cout << "Enter Number of Violations: ";
    cin >> n;

    Violation v[100];

    for (int i = 0; i < n; i++)
        v[i].input();

    cout << "\nViolation Report\n";

    for (int i = 0; i < n; i++)
        v[i].display();

    cout << "\nTotal Violations: " << Violation::totalViolations;

    return 0;
}
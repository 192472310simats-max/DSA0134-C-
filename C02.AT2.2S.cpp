#include <iostream>
using namespace std;

class Member {
private:
    int memberID;
    string name, planType;
    double fee;

public:
    static int totalMembers;

    void input() {
        cout << "Enter Member ID: ";
        cin >> memberID;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Plan (Basic/Premium/VIP): ";
        cin >> planType;

        calculateFee();
    }

    void calculateFee() {
        if (planType == "Basic")
            fee = 1000;
        else if (planType == "Premium")
            fee = 2000;
        else if (planType == "VIP")
            fee = 3000;
        else {
            fee = 0;
            cout << "Invalid Plan!\n";
        }

        totalMembers++;
    }

    void display() {
        cout << "\nID: " << memberID;
        cout << "\nName: " << name;
        cout << "\nPlan: " << planType;
        cout << "\nFee: " << fee << endl;
    }
};

int Member::totalMembers = 0;

int main() {
    int n;
    cout << "Enter Number of Members: ";
    cin >> n;

    Member m[100];

    for (int i = 0; i < n; i++)
        m[i].input();

    for (int i = 0; i < n; i++)
        m[i].display();

    cout << "\nTotal Members: " << Member::totalMembers;

    return 0;
}
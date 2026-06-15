#include <iostream>
using namespace std;

class Event {
private:
    string eventName, participantName;
    int regID;

public:
    static int totalParticipants;

    void input() {
        cout << "Enter Event Name: ";
        cin >> eventName;

        cout << "Enter Participant Name: ";
        cin >> participantName;

        cout << "Enter Registration ID: ";
        cin >> regID;

        totalParticipants++;
    }

    void display() {
        cout << "\nEvent Name: " << eventName;
        cout << "\nParticipant Name: " << participantName;
        cout << "\nRegistration ID: " << regID << endl;
    }
};

int Event::totalParticipants = 0;

int main() {
    int n;
    cout << "Enter Number of Participants: ";
    cin >> n;

    Event e[100];

    for (int i = 0; i < n; i++)
        e[i].input();

    for (int i = 0; i < n; i++)
        e[i].display();

    cout << "\nTotal Participants: " << Event::totalParticipants;

    return 0;
}
#include <iostream>
using namespace std;

class Event {
private:
    string eventName, participantName;
    int regID;

public:
    static int totalParticipants;

    void input() {
        cout << "Event Name: ";
        cin >> eventName;

        cout << "Participant Name: ";
        cin >> participantName;

        cout << "Registration ID: ";
        cin >> regID;

        totalParticipants++;
    }

    void display() {
        cout << eventName << "\t"
             << participantName << "\t"
             << regID << endl;
    }
};

int Event::totalParticipants = 0;

int main() {
    int n;
    cin >> n;

    Event e[50];

    for (int i = 0; i < n; i++)
        e[i].input();

    for (int i = 0; i < n; i++)
        e[i].display();

    cout << "\nTotal Participants = "
         << Event::totalParticipants;

    return 0;
}
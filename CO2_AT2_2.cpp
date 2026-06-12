#include <iostream>
using namespace std;

class Member {
private:
    int id;
    string name, plan;
    double fee;

public:
    static int activeMembers;

    void input() {
        cout << "ID: ";
        cin >> id;

        cout << "Name: ";
        cin >> name;

        cout << "Plan (Basic/Premium/VIP): ";
        cin >> plan;

        calculateFee();
        activeMembers++;
    }

    void calculateFee() {
        if (plan == "Basic")
            fee = 1000;
        else if (plan == "Premium")
            fee = 2000;
        else if (plan == "VIP")
            fee = 3000;
        else {
            cout << "Invalid Plan\n";
            fee = 0;
        }
    }

    void display() {
        cout << id << "\t" << name << "\t"
             << plan << "\t" << fee << endl;
    }
};

int Member::activeMembers = 0;

int main() {
    int n;
    cin >> n;

    Member m[50];

    for (int i = 0; i < n; i++)
        m[i].input();

    for (int i = 0; i < n; i++)
        m[i].display();

    cout << "\nTotal Members = "
         << Member::activeMembers;

    return 0;
}
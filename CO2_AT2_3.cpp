#include <iostream>
using namespace std;

class Warehouse {
private:
    int itemID, quantity;
    string name, location;

public:
    static int totalItems;

    void input() {
        cout << "Item ID: ";
        cin >> itemID;

        cout << "Name: ";
        cin >> name;

        cout << "Quantity: ";
        cin >> quantity;

        if (quantity < 0)
            quantity = 0;

        cout << "Location: ";
        cin >> location;

        totalItems++;
    }

    void display() {
        cout << itemID << "\t"
             << name << "\t"
             << quantity << "\t"
             << location << endl;
    }
};

int Warehouse::totalItems = 0;

int main() {
    int n;
    cin >> n;

    Warehouse w[50];

    for (int i = 0; i < n; i++)
        w[i].input();

    for (int i = 0; i < n; i++)
        w[i].display();

    cout << "\nTotal Items = "
         << Warehouse::totalItems;

    return 0;
}
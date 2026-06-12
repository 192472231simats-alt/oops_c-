#include <iostream>
using namespace std;

class Product {
private:
    string name;
    float price;
    int quantity;

public:
    static int totalProducts;

    void getData() {
        cout << "Product Name: ";
        cin >> name;

        cout << "Price: ";
        cin >> price;

        cout << "Quantity: ";
        cin >> quantity;

        if (price < 0 || quantity < 0) {
            cout << "Invalid Input\n";
            price = 0;
            quantity = 0;
        }

        totalProducts++;
    }

    float calculateTotal() {
        return price * quantity;
    }

    void display() {
        cout << name << "\t"
             << price << "\t"
             << quantity << "\t"
             << calculateTotal() << endl;
    }
};

int Product::totalProducts = 0;

int main() {
    int n;
    float bill = 0;

    cin >> n;

    Product p[50];

    for (int i = 0; i < n; i++)
        p[i].getData();

    for (int i = 0; i < n; i++) {
        p[i].display();
        bill += p[i].calculateTotal();
    }

    cout << "\nTotal Bill = " << bill;
    cout << "\nTotal Products = "
         << Product::totalProducts;

    return 0;
}
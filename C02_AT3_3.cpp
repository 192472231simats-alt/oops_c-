#include <iostream>
using namespace std;

class Product {
private:
    string productName;
    float price;
    int quantity;

public:
    void input() {
        cout << "\nProduct Name: ";
        cin >> productName;

        cout << "Price: ";
        cin >> price;

        cout << "Quantity Sold: ";
        cin >> quantity;
    }

    float getSales() {
        return price * quantity;
    }

    string getName() {
        return productName;
    }
};

class Store {
private:
    Product p[50];
    int n;

public:
    static float overallSales;

    void input() {
        cout << "\nNumber of Products: ";
        cin >> n;

        for(int i=0;i<n;i++)
            p[i].input();
    }

    float calculateStoreSales() {
        float total=0;

        for(int i=0;i<n;i++)
            total += p[i].getSales();

        overallSales += total;
        return total;
    }

    void bestProduct(string &name,float &maxRevenue) {
        for(int i=0;i<n;i++) {
            if(p[i].getSales() > maxRevenue) {
                maxRevenue = p[i].getSales();
                name = p[i].getName();
            }
        }
    }
};

float Store::overallSales = 0;

int main() {
    int stores;

    cout << "Enter Number of Stores: ";
    cin >> stores;

    Store s[20];

    float bestStoreSales=0;
    int bestStore=1;

    string bestProductName;
    float bestRevenue=0;

    for(int i=0;i<stores;i++) {
        cout << "\nStore " << i+1;

        s[i].input();

        float sales=s[i].calculateStoreSales();

        if(sales > bestStoreSales) {
            bestStoreSales=sales;
            bestStore=i+1;
        }

        s[i].bestProduct(bestProductName,bestRevenue);
    }

    cout << "\n\nOverall Sales = "
         << Store::overallSales;

    cout << "\nBest Performing Store = "
         << bestStore;

    cout << "\nBest Selling Product = "
         << bestProductName;

    cout << "\nRevenue Generated = "
         << bestRevenue;

    return 0;
}
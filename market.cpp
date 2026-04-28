#include <iostream>
#include <string>
using namespace std;

struct Product {
    string name;
    int quantity;
    float price;
};

int main() {
    int n;

    cout << "Enter number of products: ";
    cin >> n;

    Product p[n];


    for(int i = 0; i < n; i++) {
        cout << "\nEnter product name: ";
        cin >> p[i].name;

        cout << "Enter quantity sold: ";
        cin >> p[i].quantity;

        cout << "Enter price: ";
        cin >> p[i].price;
    }

    float totalSales = 0;
    int maxIndex = 0;

    
    for(int i = 0; i < n; i++) {
        float sales = p[i].quantity * p[i].price;
        totalSales += sales;

        if(p[i].quantity > p[maxIndex].quantity) {
            maxIndex = i;
        }
    }

    
    cout << "\n----- Supermarket Sales Report -----\n";

    for(int i = 0; i < n; i++) {
        cout << "\nProduct: " << p[i].name;
        cout << "\nQuantity Sold: " << p[i].quantity;
        cout << "\nPrice: " << p[i].price;
        cout << "\nTotal: " << p[i].quantity * p[i].price << endl;
    }

    cout << "\nTotal Sales: " << totalSales << endl;
    cout << "Most Sold Product: " << p[maxIndex].name << endl;

    return 0;
}
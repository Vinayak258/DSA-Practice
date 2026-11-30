
#include <bits/stdc++.h>
using namespace std;

class Cashier {
public:
    unordered_map<int, int> priceMap;
    int n, discount;
    int customerCount = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for (int i = 0; i < products.size(); i++) {
            priceMap[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        customerCount++;

        double bill = 0;

        for (int i = 0; i < product.size(); i++) {
            bill += priceMap[product[i]] * amount[i];
        }

        if (customerCount % n == 0) {
            bill = bill * (100 - discount) / 100.0;
        }

        return bill;
    }
};

int main() {
    int n = 3;
    int discount = 50;

    vector<int> products = {1, 2, 3, 4, 5, 6, 7};
    vector<int> prices = {100, 200, 300, 400, 300, 200, 100};

    Cashier cashier(n, discount, products, prices);

    cout << cashier.getBill({1, 2}, {1, 2}) << endl;
    cout << cashier.getBill({3, 7}, {10, 10}) << endl;
    cout << cashier.getBill({1, 2, 3, 4, 5, 6, 7}, {1, 1, 1, 1, 1, 1, 1}) << endl;
    cout << cashier.getBill({4}, {10}) << endl;
    cout << cashier.getBill({7, 3}, {10, 10}) << endl;
    cout << cashier.getBill({7, 5, 3, 1, 6, 4, 2}, {10, 10, 10, 9, 9, 9, 7}) << endl;
    cout << cashier.getBill({2, 3, 5}, {5, 3, 2}) << endl;

    return 0;
}

#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

struct Food {
    int number;
    string name;
    int price;
};

void getData(vector<Food>& foods, int& n, int& x, int& l, int& r) {
    cin >> n >> x >> l >> r;
    string line;
    Food food;
    getline(cin, line);
    for(int i = 0; i < n; i++) {
        getline(cin, line);
        istringstream ss(line);
        ss >> food.name >> food.price;
        foods.push_back(food);
    }
}

double cartPrice(const vector<Food>& cart, int index = 0, int sum = 0) {
    if(index == cart.size())
        return sum;
    sum += cart[index].price;
    return cartPrice(cart, index + 1, sum);
}

bool isCartValid(double price, int x, int l, int r) {
    if(price * 1.1 > l && price * 1.1 < r * (100.0 / x))
        return true;
    return false;
}



int main() {  
    int n, x, l, r;
    vector<Food> foods, cart, bestCart;
    getData(foods, n, x, l, r);
    cout << cartPrice(bestCart);
    return 0;
}
#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

struct Food {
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

double cartPrice(vector<Food> cart, int index = 0, int sum = 0) {
    if(index == cart.size())
        return sum * 1.1;
    sum += cart[index].price;
    return cartPrice(cart, index + 1, sum);
}

int main() {  
    int n, x, l, r;
    vector<Food> foods;
    getData(foods, n, x, l, r);
    cout << cartPrice(foods);
    // solve(foods, l, r * (100 / x));
    return 0;
}
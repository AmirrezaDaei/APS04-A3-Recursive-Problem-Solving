#include <iostream>
#include <vector>
#include <sstream>
#include <algorithm>
using namespace std;

enum sortValue {
    number,
    price
};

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
        food.number = i + 1;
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

void sortFoods(vector<Food>& foods, sortValue flag) {
    if(flag == price)
        sort(foods.begin(), foods.end(), [](Food &food1, Food &food2) {return food1.price > food2.price;});
    else if(flag == number)
        sort(foods.begin(), foods.end(), [](Food &food1, Food &food2) {return food1.number < food2.number;});
}

void printCart(const vector<Food>& cart) {
    for(Food food : cart)
        cout << food.name << endl;
}

void solve(const vector<Food>& foods, vector<Food>& newCart, vector<Food>& bestCart, int x, int l, int r,  int i = 0) {
    if(i == foods.size()) {
        if(cartPrice(newCart) > cartPrice(bestCart) && isCartValid(cartPrice(newCart), x, l, r)) {
            bestCart = newCart;
        }
        return;
    }
    newCart.push_back(foods[i]);
    solve(foods, newCart, bestCart, x, l, r, i + 1);
    newCart.pop_back();
    solve(foods, newCart, bestCart, x, l, r, i + 1);
}

int main() {  
    int n, x, l, r;
    vector<Food> foods, cart, bestCart;
    getData(foods, n, x, l, r);
    sortFoods(foods, price);
    solve(foods, cart, bestCart, x, l, r);
    sortFoods(bestCart, number);
    printCart(bestCart);
    return 0;
}
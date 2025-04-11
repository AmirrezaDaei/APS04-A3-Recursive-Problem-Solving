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

int main() {  
    int n, x, l, r;
    vector<Food> foods;
    getData(foods, n, x, l, r);
    return 0;
}
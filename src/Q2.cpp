#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

void getData(int n, vector<vector<int>> &vec) {
    string line;
    int num;
    vector<int> row, money;
    for(int i = 0; i < 2; i++) {
        row.clear();
        getline(cin, line);
        stringstream ss(line);
        while(ss >> num) {
            row.push_back(num);
        }
        vec.push_back(row);
    }
    for(int i = 0; i < n; i++)
        money.push_back(0);
    vec.push_back(money);
}

int main() {
    string line;
    getline(cin, line);
    int n = stoi(line);
    vector<vector<int>> data;  
    getData(n, data);
    return 0;
}

#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

void getData(int n, vector<vector<int>> &houseData) {
    string line;
    int num;
    vector<int> row, money;
    for(int i = 0; i < 2; i++) {
        row.clear();
        getline(cin, line);
        stringstream ss(line);
        while(ss >> num)
            row.push_back(num);
        houseData.push_back(row);
    }
    for(int i = 0; i < n; i++)
        money.push_back(0);
    houseData.push_back(money);
}

int findLeftEidiGirIndex(vector<int> family, int eidiDeh, int index, int eidiGirIndex = -1, int eidiGirAge = 0) {
    if(index <= 0 || family[index - 1] > eidiDeh)
        return eidiGirIndex;
    if(family[index - 1] > eidiGirAge) {
        eidiGirIndex = index - 1;
        eidiGirAge = family[index - 1];
    }
    return findLeftEidiGirIndex(family, eidiDeh, index - 1, eidiGirIndex, eidiGirAge);
}

int findRightEidiGirIndex(vector<int> family, int eidiDeh, int index, int eidiGirIndex = -1, int eidiGirAge = 0) {
    if(index > family.size() || family[index + 1] > eidiDeh)
        return eidiGirIndex;
    if(family[index + 1] > eidiGirAge) {
        eidiGirIndex = index + 1;
        eidiGirAge = family[index + 1];
    }
    return findRightEidiGirIndex(family, eidiDeh, index + 1, eidiGirIndex, eidiGirAge);
}

int main() {
    string line;
    getline(cin, line);
    int n = stoi(line);
    vector<vector<int>> houseFerfer;
    getData(n, houseFerfer);
    return 0;
}

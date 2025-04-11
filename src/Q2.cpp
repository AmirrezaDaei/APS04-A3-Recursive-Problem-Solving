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

int findLeftEidiGirIndex(const vector<int>& familyAge, int eidiDehAge, int eidiDehIndex, int eidiGirIndex = -1, int eidiGirAge = 0) {
    if(eidiDehIndex <= 0 || familyAge[eidiDehIndex - 1] > eidiDehAge)
        return eidiGirIndex;
    if(familyAge[eidiDehIndex - 1] > eidiGirAge) {
        eidiGirIndex = eidiDehIndex - 1;
        eidiGirAge = familyAge[eidiDehIndex - 1];
    }
    return findLeftEidiGirIndex(familyAge, eidiDehAge, eidiDehIndex - 1, eidiGirIndex, eidiGirAge);
}

int findRightEidiGirIndex(const vector<int>& familyAge, int eidiDehAge, int eidiDehIndex, int eidiGirIndex = -1, int eidiGirAge = 0) {
    if(eidiDehIndex > familyAge.size() || familyAge[eidiDehIndex + 1] > eidiDehAge)
        return eidiGirIndex;
    if(familyAge[eidiDehIndex + 1] > eidiGirAge) {
        eidiGirIndex = eidiDehIndex + 1;
        eidiGirAge = familyAge[eidiDehIndex + 1];
    }
    return findRightEidiGirIndex(familyAge, eidiDehAge, eidiDehIndex + 1, eidiGirIndex, eidiGirAge);
}

int main() {
    string line;
    getline(cin, line);
    int n = stoi(line);
    vector<vector<int>> houseFerfer;
    getData(n, houseFerfer);
    return 0;
}

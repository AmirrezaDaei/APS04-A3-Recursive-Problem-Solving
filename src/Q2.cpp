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

void solveHouseFerfersEidiProblem(vector<vector<int>>& houseFerfer, int eidiDehIndex = 0) {
    if(eidiDehIndex >= houseFerfer[0].size())
    return;
    int leftEidiGirIndex = findLeftEidiGirIndex(houseFerfer[0], houseFerfer[0][eidiDehIndex], eidiDehIndex);
    int rightEidiGirIndex = findRightEidiGirIndex(houseFerfer[0], houseFerfer[0][eidiDehIndex], eidiDehIndex);
    if(leftEidiGirIndex == -1 && rightEidiGirIndex == -1)
        houseFerfer[2][eidiDehIndex] += houseFerfer[1][eidiDehIndex];
    else if(leftEidiGirIndex != -1 && rightEidiGirIndex == -1)
        houseFerfer[2][leftEidiGirIndex] += houseFerfer[1][eidiDehIndex];
    else if(leftEidiGirIndex == -1 && rightEidiGirIndex != -1)
        houseFerfer[2][rightEidiGirIndex] += houseFerfer[1][eidiDehIndex];
    else if(leftEidiGirIndex != -1 && rightEidiGirIndex != -1) {
        houseFerfer[2][rightEidiGirIndex] += houseFerfer[1][eidiDehIndex] / 2;
        houseFerfer[2][leftEidiGirIndex] += houseFerfer[1][eidiDehIndex] / 2;
    }
    solveHouseFerfersEidiProblem(houseFerfer, eidiDehIndex + 1);
}

void printMoneys(vector<vector<int>> houseFerfer) {
    cout << houseFerfer[2][0];
    for(int i = 1; i < houseFerfer[2].size(); i++)
        cout << " " << houseFerfer[2][i];
}

int main() {
    string line;
    getline(cin, line);
    int n = stoi(line);
    vector<vector<int>> houseFerfer;
    getData(n, houseFerfer);
    solveHouseFerfersEidiProblem(houseFerfer);
    printMoneys(houseFerfer);
    return 0;
}

#include<iostream>
#include<vector>
#include<string>
using namespace std;
class Solution {
public:
long long appealSum(string s) {
    vector<int> lastPos(26, -1);
    long long total = 0, currSum = 0;

    for (int i = 0; i < s.size(); i++) {
        int ch = s[i] - 'a';
        currSum += i - lastPos[ch];
        total += currSum;
        lastPos[ch] = i;
    }
    return total;
}

};
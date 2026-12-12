#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool compare(pair<double,int> p1,pair<double,int> p2){
  return p1.first>p2.first;//descending based on their ratio
}
double fractionalKnapsack(vector<int>& val, vector<int>& wt, int W) {
    int n = val.size();
    vector<pair<double, int>> ratio(n);

    for (int i = 0; i < n; i++) {
        ratio[i] = {val[i] / (double)wt[i], i};
    }

    sort(ratio.begin(), ratio.end(), [](const pair<double, int>& a, const pair<double, int>& b) {
        return a.first > b.first;
    });

    double ans = 0.0;
    for (int i = 0; i < n; i++) {
        int idx = ratio[i].second;
        if (wt[idx] <= W) {
            ans += val[idx];
            W -= wt[idx];
        } else {
            ans += ratio[i].first * W;
            break;
        }
    }
    return ans;
}
int main(){
    vector<int> val={60,100,120};
    vector<int> wt={10,20,30};
    int W=50;
    cout<<fractionalKnapsack(val,wt,W);
    return 0;
}
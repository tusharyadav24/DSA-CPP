#include<iostream>
#include<stack>
#include<vector>
using namespace std;

void NextGreater(vector<int>& arr, vector<int>& ans){
    stack<int> s;

    int idx = arr.size()-1;
    ans[idx] = -1;
    s.push(arr[idx]);

    for(idx=idx-1; idx>=0; idx--){
        int curr = arr[idx];

        while(!s.empty() && curr >= s.top()){
            s.pop();
        }

        if(s.empty()){
            ans[idx] = -1;
        }
        else{
            ans[idx] = s.top();
        }

        s.push(curr);
    }
}

int main(){
    vector<int> arr = {6,8,0,1,3};
    vector<int> ans(arr.size(),0);

    NextGreater(arr,ans);

    for(int x : ans){
        cout << x << " ";
    }

    return 0;
}
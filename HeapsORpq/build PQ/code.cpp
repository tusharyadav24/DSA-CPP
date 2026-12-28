#include<iostream>
#include<queue>
using namespace std;
int main(){
    // priority_queue<int> pq; max heap
    priority_queue<int,vector<int>,greater<int>> pq; //min heap
    pq.push(10);
    pq.push(8);
    pq.push(11);
    pq.push(9);
    while(!pq.empty()){
        cout<<pq.top()<<endl;
        pq.pop();
    }
    return 0;
}
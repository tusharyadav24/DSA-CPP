#include<iostream>
#include<string>
#include<queue>
using namespace std;
struct  comparePair{
    bool operator () (pair<string,int> &p1,pair<string,int> &p2){
        return p1.second<p2.second;
    }
};

int main(){
    priority_queue<pair<string,int>,vector<pair<string,int>>,comparePair> pq;  // default max heap by first argument
    pq.push(make_pair("tushar",50));
    pq.push(make_pair("yatika",100));
    pq.push(make_pair("dev",80));
    while(!pq.empty()){
        cout<<pq.top().first<<","<<pq.top().second;
        pq.pop(); 
    }
    return 0;
}
#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int> q;
    q.push(1);
    while(!q.empty()){
        cout<<q.front();
        q.pop();
    }
}
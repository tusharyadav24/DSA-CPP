#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
bool compare(pair<int,int> p1,pair<int,int> p2){
  //on the basis of end time
     return p1.second<p2.second;//ascending order
//   return p1.second>p2.second;//descending order
  //on the basis of start time
    //  return p1.first<p2.first;//ascending order
//   return p1.first>p2.first;//descending order
}
int main(){
    vector<int> start={0,1,2};
    vector<int> end={9,2,4};
    vector<pair<int,int>> act(3,make_pair(0,0));
    act[0]=make_pair(0,9);
    act[1]=make_pair(1,2);
    act[2]=make_pair(2,4);
    for(int i=0;i<act.size();i++){
        cout<<act[i].first<<","<<act[i].second<<endl;
    }
    sort(act.begin(),act.end(),compare);
}
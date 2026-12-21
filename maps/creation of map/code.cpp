#include<iostream>
#include<string>
#include<map>
using namespace std;
int main(){
    map<int,string>m;
    m[101]="tushar";
    m[100]="rahul";
    m[103]="rahul";
    // cout<<m[101];
    for(auto it: m){
        cout<<"key = "<<it.first<<","<<"value = "<<it.second;
        cout<<endl;
    }
    return 0;
}
#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string,int> m;
    m["china"]=150;
    m["india"]=50;
    for(pair<string,int> country:m){
        cout<<country.first<<","<<country.second;
    }
    if(m.count("nepal")==1){
        cout<<"nepal exists";
    }
    else{
        cout<<"nepal doesnt exists";
    }
    m.erase("india");
    return 0;
}


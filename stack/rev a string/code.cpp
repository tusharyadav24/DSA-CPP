#include<iostream>
#include<stack>
#include<string>
using namespace std;
string Reverse(string str){
    stack<char> s;
    string ans="";
    for(char ch:str){
        s.push(ch);
    }
    while(!s.empty()){
        char curr=s.top();
        ans+=curr;
        s.pop();
    }
    return ans;
}
int main(){
    string str="abcd";
    cout<<Reverse(str);
    return 0;
}
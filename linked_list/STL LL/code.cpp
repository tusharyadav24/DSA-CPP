#include<iostream>
#include<list>
using namespace std;
void print_list(list<int> ll){
    list<int>::iterator itr;
    for(itr=ll.begin();itr!=ll.end();itr++){
    cout<<(*itr)<<"->";
  }
  cout<<"NULL"<<endl;
}
int main(){
  list<int> ll;
  ll.push_back(3);
  ll.push_front(2);
  print_list(ll);
  cout<<ll.size();
  cout<<ll.front();
  cout<<ll.back();
  ll.push_front(3);
  ll.pop_back();
  return 0;
}
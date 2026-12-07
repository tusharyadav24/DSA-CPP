#include<iostream>
#include<list>
using namespace std;
template<class T>
class Stack{
  list<T> ll;
  public:
  void push(T val){
    ll.push_front(val);
  }
  void pop(){
    ll.pop_front();
  }
  T top(){
    return ll.front();
  }
  boll isEmpty(){
    return ll.size()==0;
  }
};
int main(){
    Stack<int> s;
    while(!s.isEmpty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;
}

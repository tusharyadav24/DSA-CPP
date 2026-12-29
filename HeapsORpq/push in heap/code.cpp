#include<iostream>
#include<vector>
using namespace std;
class Heap{
    public:
    vector<int> vec;
    void push(int val){
       vec.push_back(val);
       int x=vec.size()-1;
       int parIdx=(x-1)/2;
    //    while(parIdx>=0 && vec[x]>vec[parIdx]){  // max heap
    //     swap(vec[x],vec[parIdx]);
    //     x=parIdx;
    //     parIdx=(x-1)/2;
    //    }
       while(parIdx>=0 && vec[x]<vec[parIdx]){  // min heap
        swap(vec[x],vec[parIdx]);
        x=parIdx;
        parIdx=(x-1)/2;
       }
    }
    void pop(){

    }
    int top(){
       return vec[0];
    }
    bool empty(){
      return vec.size()==0;
    }
};
int main(){
    Heap heap;
    heap.push(60);
    heap.push(10);
    heap.push(100);
    
    return 0;
}
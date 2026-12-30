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
    void heapify(int i){// i is parent index;
      if(i>=vec.size()-1){
         return;
      }
       int l=2*i+1;
       int r=2*i+2;
       int maxIdx=i;
       if(l<vec.size()&& vec[l]>vec[maxIdx]){
         maxIdx=l;
       }
       if(r<vec.size()&& vec[r]>vec[maxIdx]){
         maxIdx=r;
       }
       swap(vec[i],vec[maxIdx]);
       if(maxIdx!=i){ //swapping with child node
         heapify(maxIdx);
       }
    }
    void pop(){
       swap(vec[0],vec[vec.size()-1]);
       vec.pop_back();
       heapify(0);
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
    cout<<heap.top();
    heap.pop();
    return 0;
}
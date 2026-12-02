#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    Node(int val){
        data=val;
        next=NULL;
    }
};
class List{
  Node *head;
  Node *tail;
  public:
  List(){
    head=NULL;
    tail=NULL;
  }
  int helper(Node* temp,int key){
    if(temp==NULL){
        return -1;
    }
    if(temp->data==key){
        return 0;
    }
    int idx=helper(temp->next,key);
    if(idx==-1){
        return -1;
    }
    return idx+1;
  }
  int search(int key){
    return helper(head,key);
  }
};
int main(){
    List ll();
    return 0;
}
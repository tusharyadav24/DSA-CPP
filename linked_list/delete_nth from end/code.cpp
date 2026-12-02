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
  int getSize(){
    int sz=0;
    Node* temp=head;
    while(temp!=NULL){
        temp=temp->next;
        sz++;
    }
    return sz;
  }
  void removeNth(int n){
    int size=getSize();
    Node*prev=head;
    for(int i=1;i<(size-n);i++){
        prev=prev->next;
           
    }
    prev->next=prev->next->next;
  }
};
int main(){
    List ll();
    return 0;
}
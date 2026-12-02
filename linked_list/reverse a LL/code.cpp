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
  void reverse(){
    Node *curr=head;
    Node *prev=NULL;
    while(curr!=NULL){
      Node *next=curr->next;
      curr->next=prev;
      prev=curr;
      curr=next;
    }
    head=prev;
  }
};
int main(){
    List ll();
    return 0;
}
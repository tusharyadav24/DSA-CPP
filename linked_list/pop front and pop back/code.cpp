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
  void pop_front(){
    Node *temp=head;
    head=head->next;
    temp->next=NULL;
    delete temp;
  }
  void pop_back(){
    Node *temp= head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    temp->next=NULL;
    delete tail;
    tail=temp;
  }
  int search(int key){
    Node* temp=head;
    int idx=0;
    while(temp!=NULL){
        if(temp->data==key){
            return idx;
        }
        temp=temp->next;
        idx++;
    }
    return -1;
  }
};
int main(){
    List ll();
    return 0;
}
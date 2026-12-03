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
    public:
  Node *head;
  Node *tail;
  List(){
    head=NULL;
    tail=NULL;
  }
};
void remove_cycle(Node* head){
  Node* slow=head;
  Node* fast=head;
  bool isCycle=false;
  while(fast!=NULL && fast->next!=NULL){
    slow=slow->next;
    fast=fast->next->next;
    if(slow==fast){
        isCycle=true;
        break;
    }
  }
  if(!isCycle){
    return;
  }
  slow=head;
  if(slow==fast){
   while(fast->next!=slow){
    fast=fast->next;
   }
   fast->next=NULL;
  }else{
    Node* prev=fast;
    while(slow!=fast){
        slow=slow->next;
        prev=fast;
        fast=fast->next;
    }
    prev->next=NULL;
  }
}
int main(){
    List ll();
    return 0;
}
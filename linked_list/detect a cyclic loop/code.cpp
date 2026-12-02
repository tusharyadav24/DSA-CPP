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
bool isCycle(Node *head){
    Node *slow=head;
    Node *fast=head;
    while(fast!=NULL && fast->next !=NULL){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            return true;
        }
    }
    return false;
}
int main(){
    List ll;
    ll.tail->next=ll.head;
    return 0;
}
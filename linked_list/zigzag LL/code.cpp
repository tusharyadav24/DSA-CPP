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
Node* splitAtMid(Node* head){
    Node* slow=head;
    Node* fast=head;
    Node* prev=NULL;
    while(fast!=NULL && fast->next!=NULL){
        prev=slow;
        slow=slow->next;
        fast=fast->next->next;
    }
    if(prev!=NULL){
        prev->next=NULL;
    }
    return slow;
};
Node* reverse(Node* head){
    Node* prev=NULL;
    Node* curr=head;
    while(curr!=NULL){
        Node* Next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=Next;
    }
    return prev;
}
Node* ZigZagLL(Node* head){
   Node* rightHead= splitAtMid(head);
   Node* rightHeadRev=reverse(rightHead);
   Node* left=head;
   Node* right=rightHeadRev;
   Node* tail=right;
   while(left!=NULL && right!=NULL){
    Node* nextLeft=left->next;
    Node* nextRight=right->next;
    left->next=right;
    right->next=nextLeft;
    tail=right;
    left=nextLeft;
    right=nextRight;
   };
   if(right!=NULL){
    tail->next=right;
   }
   return head;
}
int main(){
    List ll;
    return 0;
}
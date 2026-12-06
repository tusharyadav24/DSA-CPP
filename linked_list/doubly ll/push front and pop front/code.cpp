#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* prev;
    Node(int val){
        data=val;
        prev=next=NULL;
    }
};
class DoublyLL{
    public:
    Node* head;
    Node* tail;
    DoublyLL(){
        head=tail=NULL;
    }
    void push_front(int val){
        Node* newNode=new Node(val);
        if(head=NULL){
            head=tail=newNode;
        }
        newNode->next=head;
        head->prev=newNode;
        newNode=head;
    }
};
int main(){
    DoublyLL ll;
    return 0;
}
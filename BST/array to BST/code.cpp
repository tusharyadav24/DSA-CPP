#include<iostream>
#include<vector>
using namespace std;
class Node{
    public:
   int data;
   Node* left;
   Node* right;
   Node(int data){
    this->data=data;
    left=right=NULL;
   }
};
Node* insert(Node* root,int val){
    if(root==NULL){
        root=new Node(val);
        return root;
    }
    if(val<root->data){
        root->left=insert(root->left,val);
    }
    else{
        root->right=insert(root->right,val);
    }
    return root;
}
Node* buildBST(int arr[],int st,int end){
    if(st>end){
        return NULL;
    }
   int mid=st+(end-st)/2;
   Node* curr=new Node(arr[mid]);
   curr->left=buildBST(arr,st,mid-1);
   curr->right=buildBST(arr,mid+1,end);
   return curr;
}
int main(){
    int arr[6]={5,1,3,4,2,7};
    return 0;
}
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
void getInOrder(Node* root,vector<int> nodes){
    if(root==NULL){
        return;
    }
    getInOrder(root->left,nodes);
    nodes.push_back(root->data);
    getInOrder(root->right,nodes);
}
Node* BalancedBST(Node* root){
    vector<int> nodes;
    getInOrder(root,nodes);
    root=buildBST(nodes,0,nodes.size()-1);
    return root;
}
Node* buildBST(vector<int> arr,int st,int end){
    if(st>end){
        return NULL;
    }
   int mid=st+(end-st)/2;
   Node* curr=new Node(arr[mid]);
   curr->left=buildBST(arr,st,mid-1);
   curr->right=buildBST(arr,mid+1,end);
   return curr;
}
Node* mergeBST(Node* root1,Node* root2){
    vector<int> nodes1;
    vector<int> nodes2;
    vector<int> merged;
    getInOrder(root1,nodes1);
    getInOrder(root2,nodes2);
    int i=0,j=0;
    while(i<nodes1.size() && j<nodes2.size()){
        if(nodes1[i]<nodes2[j]){
           merged.push_back(nodes1[i++]);
        }else{
            merged.push_back(nodes2[j++]);
        }
    }
    while(i<nodes1.size()){
        merged.push_back(nodes1[i++]);
    }
    while(j<nodes2.size()){
        merged.push_back(nodes2[j++]);
    }
    return buildBST(merged,0,merged.size()-1);
}
int main(){
    int arr[6]={5,1,3,4,2,7};
    return 0;
}
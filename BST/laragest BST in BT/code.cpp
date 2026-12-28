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
class Info{
  public:
  bool isBST;
  int min;
  int max;
  int sz;
  Info(bool isBST,int min,int max,int sz){
    this->isBST=isBST;
    this->min=min;
    this->max=max;
    this->sz=sz;
  }
};
static int maxSize=0;
Info* largestBST(Node* root){
    if(root==NULL){
        return new Info(true,INT16_MAX,INT16_MAX,0);
    }
  Info* leftInfo=largestBST(root->left);
  Info* rightInfo=largestBST(root->right);
  int currMin=min(root->data,min(leftInfo->min,rightInfo->min));
  int currMax=max(root->data,max(leftInfo->max,rightInfo->max));
  int currSz=leftInfo->sz+rightInfo->sz+1;
  if(leftInfo->isBST&&rightInfo->isBST&&root->data>leftInfo->max&&root->data<rightInfo->min){
    maxSize=max(maxSize,currSz);
    return new Info(true,currMin,currMax,currSz);
  }else{
     return new Info(false,currMin,currMax,currSz);
  }
}
int main(){
    int arr[6]={5,1,3,4,2,7};
    return 0;
}
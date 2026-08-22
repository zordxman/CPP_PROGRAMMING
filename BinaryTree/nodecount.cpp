#include<iostream>
#include<vector>
using namespace std;
class node{
    public:
    int data;
    node*right;
    node*left;
    node(int val){
        data=val;
        left=right=NULL;
    }
};
int count(node*root){
if(root==NULL){
    return  0;
}
int leftcount=count(root->left);
int rightcount=count(root->right);
int total=leftcount+rightcount+1;
return total;
}
static int idx=-1;
node* build_tree(vector<int>nodes){
    idx++;
    if(nodes[idx]==-1){
        return NULL;
    }
    node*newnode=new node(nodes[idx]);
   newnode->left=build_tree(nodes);
   newnode->right=build_tree(nodes);
   return newnode;
}
int main(){
vector<int>nodes={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
 node* root=build_tree(nodes);
 cout<<"total nodes are : "<<count(root);
}
 
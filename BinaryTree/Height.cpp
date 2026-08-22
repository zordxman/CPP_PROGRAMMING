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
int height(node*root){
    if(root==NULL){
        return 0;
    }
    int leftheight=height(root->left);
    int rightheight=height(root->right);
    int curr=max(leftheight,rightheight)+1; 
    return curr;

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
vector<int>nodes={1,2,4,-1,-1,5,-1,6,-1,7,-1,-1,3,-1,-1};
 node* root=build_tree(nodes);
 cout<<height(root);

}

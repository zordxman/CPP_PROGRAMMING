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
int sum_nodes(node*root){
if(root==NULL){
    return  0;
}
int leftsum=sum_nodes(root->left);
int rightsum=sum_nodes(root->right);
int total=leftsum+rightsum+root->data;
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
 cout<<"total sum of nodes are : "<<sum_nodes(root);
}
 
#include<iostream>
#include<vector>
#include <queue>
using namespace std;
class node{
    public:
    int data;
    node*left;
    node *right;
    node(int val){
        data=val;
        left =right=NULL;
    }
};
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
void level_order_traversal(node*root){
   if(root==NULL){
    return ;
   }
   queue<node*>q;
   q.push(root);
   q.push(NULL);
   while(!q.empty()){
     node*curr=q.front();
     q.pop();
    
     if(curr==NULL){
        cout<<endl;
        if(q.empty()){
            break;
        }
        q.push(NULL);
     }

     else{
         cout<<curr->data<<" ";
         if(curr->left!=NULL){
        q.push(curr->left);
     }
     if(curr->right!=NULL){
        q.push(curr->right);
     }
     }
   }
 }
int main(){
    vector<int>nodes={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1}; 
    node*root =build_tree(nodes);
    level_order_traversal(root);
}

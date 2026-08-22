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
        left=NULL;
        right=NULL;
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

bool is_identical(node*root1,node*subroot){
  if(root1==NULL&&subroot==NULL){
    return true;
  }
  else if(root1==NULL||subroot==NULL){
    return false;
  }
  if(root1->data!=subroot->data){
    return false;
  }
  return is_identical(root1->left,subroot->left)&&is_identical(root1->right,subroot->right);
}


bool is_subtree(node*root1,node*subroot){
    if(root1==NULL&&subroot==NULL){
        return true;
    }
    else if(root1==NULL||subroot==NULL){
        return false;
    }
    if(root1->data==subroot->data){
       if(is_identical(root1,subroot)){
        return true;
       }
    }
   int is_subtreeleft= is_subtree(root1->left,subroot);
   if(!is_subtreeleft){
     return is_subtree(root1->right,subroot);
   }
   return true;
}  
int main(){
vector<int>nodes={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};

node*root1=build_tree(nodes);
node*subroot=new node(2);
subroot->left=new node(4);
subroot->right=new node(5);
cout<<is_subtree(root1,subroot);
}

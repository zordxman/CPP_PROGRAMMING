  #include<iostream>
 #include<vector>
 using namespace std;
 class node{
    public:
    int data;
    node*left;
    node*right;
    node(int val){
        data=val;
        left=right=NULL;
    }
 };
 static int idx=-1;
 node*build_tree(vector<int>nodes){
    idx++;
    if(nodes[idx]==-1){
        return NULL;
    }
    node*newnode=new node(nodes[idx]);
    newnode->left=build_tree(nodes);
    newnode->right=build_tree(nodes);
    return newnode;
 }
 void postorder(node*root){
    if(root==NULL){
        return;
    }
     postorder(root->left);
    postorder(root->right);
     cout<<root->data;
 }
 int main(){
    vector<int>nodes={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    node*root=build_tree(nodes);
    postorder(root);
 }
#include<iostream>
#include<vector>
#include<algorithm>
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
    int curr=max(rightheight,leftheight)+1;
    return curr;

}
// int diameter(node*root){
//     if(root==NULL){
//         return 0;
//     }
//     int currdiameter=height(root->left)+height(root->right)+1;
//     int leftdiameter=diameter(root->left);
//     int rightdiameter=diameter(root->right);
//     int final=max(currdiameter,max(rightdiameter,leftdiameter));
//     return final;
// }
pair<int,int>diameter1(node*root){
    if(root==NULL){
        return make_pair(0,0);
    }
pair<int,int>leftinfo=diameter1(root->left);
pair<int,int>rightinfo=diameter1(root->right);
int currdiam=leftinfo.first+rightinfo.first+1;
int totaldiam=max(currdiam,max(leftinfo.second,rightinfo.second));
int height=max(leftinfo.first,rightinfo.first)+1;
return make_pair(height,totaldiam);
  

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
 cout<<"diameter of tree: "<<diameter1(root).second<<endl;
  cout<<"height of tree: "<<diameter1(root).first;



}

#include<iostream>
using namespace std;
#include<vector>
int main(){
    vector<int>v;
    int n;
    cout<<"eneter number of element: ";
    cin>>n;
     cout<<"eneter the element: ";
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
      v.push_back(x);
    }
    int key=2;
    int idx=-1;
    cout<<"last index will be: ";
    for(int i=0;i<n;i++)
    {
      if(key==v[i]) idx=i;
    }
    cout<<idx;
//     cout<<"last index will be: ";
//     for(int i=n-1;i>=0;i--)
//     {
//         if(v[i]==key)
//         idx=i;
//         break;
//     }
//     cout<<idx;
// }

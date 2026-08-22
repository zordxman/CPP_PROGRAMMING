#include<iostream>
#include<algorithm>
using namespace std;
#include<vector>
int main()
{
    int n;
    vector<int>v1;
    cout<<"eneter the number of elements: ";
      cin>>n;
     cout<<"eneter the elements: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v1.push_back(x);
    }
    vector<int>v2(v1.size()); 
     for(int i=0;i<n;i++){
        cout<<v1[i]<<" ";
     }
     cout<<endl;
     for(int i=0;i<n;i++)
    {
        v2[i]=v1[n-1-i];
    }
    for(int i=0;i<n;i++)
    {
        cout<<v2[i]<<" ";
    }
}
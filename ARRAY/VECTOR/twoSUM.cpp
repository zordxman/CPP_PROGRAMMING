#include<iostream>
using namespace std;
#include<vector>
int main()
{
    int n,target;
    vector<int>v; 
      cout<<"enter the number of elements: ";
      cin>>n;
     cout<<"enter the elements: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    cout<<"enter target";
      cin>>target;
    for(int i=0;i<=n-2;i++)  //till second last
    {
        for(int j=i+1;j<=n-1;j++)  //till last
        {
            if(v[i]+v[j]==target)
            cout<<i<<j<<" ";
        }
    }

}
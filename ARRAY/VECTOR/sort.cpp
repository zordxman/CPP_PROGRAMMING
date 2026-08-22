#include<iostream>
#include<algorithm>
using namespace std;
#include<vector>
int main()
{
    int n;
    vector<int>v; 
      cout<<"eneter the number of elements: ";
      cin>>n;
     cout<<"eneter the elements: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
     for(int i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    //sort
    sort(v.begin(),v.end());
    cout<<"sorted vector is: ";
    for(int i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }

}
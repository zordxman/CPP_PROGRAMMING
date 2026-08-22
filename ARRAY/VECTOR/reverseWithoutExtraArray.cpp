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
     for(int i=0;i<n;i++){
        cout<<v1[i]<<" ";
     }
     cout<<endl;
    int temp;
     for(int i=0,j=n-1;i<=j;i++,j--)
    {
             temp=v1[i];
             v1[i]=v1[j];
             v1[j]=temp;
    }
   // reverse(v1.begin(),v1.end());  //in built function to reverse
    for(int i=0;i<n;i++){
        cout<<v1[i]<<" ";
    }
}
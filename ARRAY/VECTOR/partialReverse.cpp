#include<iostream>
#include<algorithm>
using namespace std;
#include<vector>
void reverse_part(int i,int j,vector<int>&v)
{
    while(i<=j){
        int temp=v[i];
        v[i]=v[j];
        v[j]=temp;
        i++;
        j--;
    }
    return;
}
void display(vector<int>&v)
{
     int n;
 for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
     }
     cout<<endl;
     
}
int main()
{ int n;
    vector<int>v;
    cout<<"enter the number of elements: ";
      cin>>n;
     cout<<"enter the elements: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    display(v);
    reverse_part(0,2,v);
    display(v);
    
}
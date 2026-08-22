#include<iostream>
#include<algorithm>
using namespace std;
#include<vector>
void change(vector<int>&a){
    a[0]=1;
    // for(int i=0;i<a.size();i++)
    // {
    //     cout<<a[i]<<" ";
    // }
    cout<<endl;
}
int main()
{
    int n;
    vector<int>v; 
    v.push_back(10);
    v.push_back(8);
    v.push_back(7);
    v.push_back(6);
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    change(v);
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }

}


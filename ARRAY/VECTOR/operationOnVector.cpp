#include<iostream>
using namespace std;
#include<vector>
int main(){
    vector<int>v;
    v.push_back(6);
    v.push_back(4);
    v.push_back(3);
    v.push_back(2);
    v.push_back(1);
    v.push_back(9);
    v.push_back(0);
    v.push_back(5);
    cout<<v.size()<<"  ";
    cout<<v.capacity()<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    v.pop_back();
    v.pop_back();
    v.pop_back();  
    cout<<v.size()<<"  ";  //size will change
    cout<<v.capacity()<<endl;//capacity will be same
      for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
}
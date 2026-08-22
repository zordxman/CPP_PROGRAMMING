#include<iostream>
using namespace std;
#include<vector>
int main()
{
    vector<int>v;  //not need to mention size
    v.push_back(0);
    cout<<v.size()<<" ";  //v.size is used to find size of vector
      cout<<v.capacity()<<endl;
    v.push_back(2);
     cout<<v.size()<<" ";
       cout<<v.capacity()<<endl;
    v.push_back(4);
     cout<<v.size()<<" ";
      cout<<v.capacity()<<endl;
    v.push_back(6);
     cout<<v.size()<<" "; 
    cout<<v.capacity()<<endl;
    v[0]=8;//0 is replaced by 8
    cout<<v[0]<<" " ;
    cout<<v[1]<<" " ;
    cout<<v[2]<<" " ;
    cout<<v[3]<<" " ;
cout<<endl;

//v.at() is also used for print
    cout<<v.at(1)<<" ";
    cout<<v.at(2);
    for(int i=0;i<v.size();i++){
      cout<<"the vector is: ";
      cout<<v[i]<<" ";
    }
}
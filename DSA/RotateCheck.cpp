#include <iostream>
#include <string>
#include<algorithm>
using namespace std;

int main() {
    int n, k;
    cin>>k;
    string s1="abcd";
    string s2="abcde";
     string ans1 = s2.substr(k) + s2.substr(0, k); //left
    string ans2 = s1.substr(s1.size()-k) + s1.substr(0, s1.size()-k); //right
    string final=ans2+ans1;
    string temp= final;
    cout<<final<<endl;
    reverse(final.begin(),final.end());
    if(temp==final){
        cout<<"true"<<endl;
    }
    else{
        cout<<" false"<<endl;
    }
    return 0;
}
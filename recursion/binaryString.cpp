#include<iostream>
#include<string.h>
using namespace std;
void bin(int n,int lastoccur,string ans){
    if(n==0){
        cout<< ans<<endl;
        return;
    }
    if(lastoccur!=1){
        bin(n-1,0,ans+'0');
        bin(n-1,1,ans+'1');
    }
    else{
        bin(n-1,0,ans+'0');
    }
}
int main(){
    int n=3;
    string ans="";
    bin(n,0,ans);
    return 0;
}
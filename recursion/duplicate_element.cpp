#include<iostream>
using namespace std;
void removeDuplicates(string str,string ans,int i,int map[26]){
    if(i==str.size()){
      cout<<"the new string is: "<<ans<<endl;
      return;
    }
    char ch=str[i];
    int mapidx=(int)(ch-'A');
    if(map[mapidx]==true){
        removeDuplicates(str,ans,i+1,map);
    }
    else{
        map[mapidx]=true;
           removeDuplicates(str,ans+ch,i+1,map);
    }
}
int main(){
    string str="helloworld";
    string ans= "";
    int map[26]={false};
    removeDuplicates(str,ans,0,map);
    return 0;
}

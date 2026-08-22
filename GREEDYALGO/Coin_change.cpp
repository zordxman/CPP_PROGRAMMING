#include<iostream>
using namespace std;
#include<vector>
int main(){
   vector<int>coins={1,2,5,10,20,50,100,500,2000};
   int val=1099;
   int ans=0;
   for(int i=coins.size()-1;i>=0&&val>0;i--){
    if(val>=coins[i]){
        ans+=val/coins[i];
        val=val%coins[i];
    }
}
cout<<"the required coin is: "<<ans<<endl;
}

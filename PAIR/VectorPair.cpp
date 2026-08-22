#include <iostream>
#include<vector>
#include<queue>
using namespace std;
int main() {
    vector<pair<int,string>>vp;
    vp.push_back({10,"xyz"});
    vp.push_back({20,"abc"});
    vp.push_back({30,"wer"});
    vp.push_back({40,"tyu"});
    vp.push_back({50,"hjk"});
    for(int i=0;i<vp.size();i++){
        pair<int,string>p;
        p=vp[i];
        cout<<p.first<<", "<<p.second;
        cout<<endl;
    }
    return 0;
}
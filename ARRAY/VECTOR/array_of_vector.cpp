#include<iostream>
using namespace std;
#include<vector>
int main()
{
    vector<int>av[4];
 av[0].push_back(1);
  av[0].push_back(2);
   av[0].push_back(3);
    av[1].push_back(4);
     av[1].push_back(5);
      av[1].push_back(6);
       av[1].push_back(6);
     av[2].push_back(7);
      av[2].push_back(8);
       av[2].push_back(9);  
        av[3].push_back(10);
         av[3].push_back(11);
          av[3].push_back(12); 
          vector<vector<int>>vv;
          for(int i=0;i<4;i++){
            vv.push_back(av[i]);
          }
     for(int i=0;i<4;i++){
        for(int j=0;j<vv[i].size();j++){
           cout<<vv[i][j]<<" ";
        //    cout<<"\n";
        }
        cout<<"\n";
     }

}
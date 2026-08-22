
    cin>>e;
     vector<int>v[n];
    for(int i=1;i<e;i++){
          int a,b;
          cout<<"enter the end point of edges: "<<i;
          cin>>a>>b;
          v[a].push_back(b);
            v[b].push_back(a);
          for(int i=0;i<n;i++){
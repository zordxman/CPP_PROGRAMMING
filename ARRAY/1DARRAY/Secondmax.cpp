#include<iostream>
using namespace std;
int main()
{
    int arr[10],i,max,smax,n;
    cout<<"enter the number of elements";
    cin>>n;
     cout<<"enetr the elements";
    for(i=0;i<n;i++)
    {
       cin>>arr[i];
    }
    max=arr[0];
    for(i=0;i<n;i++)
    {
       if(max<arr[i])
       {
        max=arr[i];
       }
    }
    smax=arr[0];
    for(i=0;i<n;i++)
    {
        if(smax<arr[i]&&arr[i]!=max)
        {
            smax=arr[i];
        }
    }
    cout<<max<<endl;
    cout<<smax;
}


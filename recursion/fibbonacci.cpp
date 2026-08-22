#include <iostream>
using namespace std;
int fibbo(int n) {
    if (n == 0 || n == 1) {
        return n;
    }
    else {
        return fibbo(n - 1) + fibbo(n - 2);
   }
}
int main() {
    int n;
    cout<<"enter value of n: ";
    cin>>n;
    for(int i=0;i<n;i++){
        int z = fibbo(i);
        cout<<z<<" ";
    }
    return 0;
}
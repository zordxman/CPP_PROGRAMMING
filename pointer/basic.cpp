#include <iostream>
using namespace std;
int main(){
    // int x;
    // int *ptr;
    // x=7;
    // ptr=&x;
    // cout<<*ptr<<endl;
    // cout<<ptr<<endl;
    // cout<<&x;
    int a=32;
    int*ptr=&a;
    char ch='A';
    char &cho=ch;
    cho+=a;
    *ptr+=ch;
    cout<<a<<" "<<ch<<endl;
    return 0;
}

#include<iostream>
using namespace std;
//call by reference
// void multby2(int &a,int &b,int &c){
//     a=a*2;
//     b=b*2;
//     c=c*2;
//      cout<<a<<b<<c<<endl;
// }
//call by value
void multby2(int a,int b,int c){
    a=a*2;b=b*2;c=c*2;
    cout<<a<<b<<c<<endl;

}
int main(){
 int a=1;int b=2;int c=3;
 multby2(a,b,c);

 cout<< a << b << c <<endl;
 return 0;
}

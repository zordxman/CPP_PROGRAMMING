#include<iostream>
#include<list>
using namespace std;
void printlinkedlist(list<int>ll){
    list<int>::iterator itr;
    for(itr=ll.begin();itr!=ll.end();itr++){
       cout<<(*itr)<<" ";
    }
    cout<<endl;
}
int main(){
    list<int>ll;
    ll.push_back(20);
    ll.push_back(30);
    ll.push_back(40);
    ll.push_back(50);
    printlinkedlist(ll);
    cout<<"size="<<ll.size()<<endl;
    cout<<"head = "<<ll.front()<<endl;
    cout<<"tail = "<<ll.back()<<endl;
}
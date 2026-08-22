#include<iostream>
using namespace std;
#include<vector>
template<class T>
class stack{
    vector<T>vect;
    public:
    void push(T val){
        vect.push_back(val);
    }
    void pop(){
        if(isEmpty()){
            cout<<"stack is empty"<<endl;
        }
        vect.pop_back();
    }
    T top(){
        int lastindx=vect.size()-1;
        return vect[lastindx];
    }
    bool isEmpty(){
        return vect.size()==0;
    }
};
int main(){
    stack<string>s;
    s.push("ant");
    s.push("bilu");
    s.push("cat");
    while(!s.isEmpty()){
        cout<<s.top()<<" ";
        s.pop();
    }
}
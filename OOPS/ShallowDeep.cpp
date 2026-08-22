#include<iostream>
using namespace std;
class car{
    public:
 string name;
 string color;
 int *milage;

 car(string name,string color){
    this->name=name;
    this->color=color;
    milage=new int;  //dynamic allocation
    *milage=12;
 }
car(car &original){
cout<<"copying original to new \n";
name=original.name;
color=original.color;
milage =original.milage;

 }
};
int main(){
    car c1("scorpion","black");
    car c2(c1);
    cout<<c2.name<<endl;
    cout<<c2.color<<endl;
    cout<<*c2.milage<<endl;
    *c2.milage=10;
    cout<<*c1.milage<<endl;
}
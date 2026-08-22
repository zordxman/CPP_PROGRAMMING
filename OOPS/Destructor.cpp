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

   ~car(){
    cout<<"deleting ....."<<endl;
    if(milage!=NULL){
        delete milage;
        milage=NULL;
    }
}
};
int main(){
    car c1("scorpion","black");
    cout<<c1.name<<endl;
    cout<<c1.color<<endl;
    cout<<*c1.milage<<endl;
}
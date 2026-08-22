#include<iostream>
using namespace std;
class car{
    string name;
    string color;

//create constructer
public:
car(string nameval,string colorval){
    cout<<"same name as class.it doesnot have return type.constructor is called.object being created\n";
    name=nameval;
    color=colorval;
}
//create getters
string getname(){
    return name;
}
string getcolor(){
    return color;
}

    void start(){
        cout<<"car has started"<<endl;
    }
    void stop(){
        cout<<"car has stopped"<<endl;
    }
};
int main(){
    car c1("scorpio N","black");
    cout<<"car name: "<<c1.getname()<<endl;
    cout<<"car color: "<<c1.getcolor()<<endl;
    return 0;

}
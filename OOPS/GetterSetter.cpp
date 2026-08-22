#include<iostream>
using namespace std;
class student{
    string name;
    float marks1;
    float marks2;
    public:
    int age;
    void getpercentage(){
        cout<<"percentage=: "<<((marks1+marks2)/200)*100;
    }
    //setters
    void setName(string nameval){
        name=nameval;
    }
    void setMarks1(float marks1val){
        marks1=marks1val;
    }
     void setMarks2(float marks2val){
        marks2=marks2val;
    }
    //GETTERS
    string getName(){
        return name;
    }
    float getMarks1(){
        return marks1;
    }
     float getmarks2(){
        return marks2;
    }
};
int  main(){
student s1;
s1.setName("ankit");
s1.setMarks1(80);
s1.setMarks2(85);
cout<<s1.getName()<<endl;
cout<<s1.getMarks1()<<endl;
cout<<s1.getmarks2()<<endl;
}

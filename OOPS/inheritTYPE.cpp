//single inheritance:single derived class and single base class.
#include<iostream>
using namespace std;
// class animal{
//   public:
//   string color;
//   void eat(){
//     cout<<"eating "<<endl;
//   }
//   void breathe(){
//     cout<<"breathing"<<endl;
//   }
// };
// class fish: public animal{    
//     public:
//     int fins;
//     void swim(){
//         eat();  // if we do protected then eat function is accessible but not under private.
//         cout<<"swiming"<<endl;
//     }
// };
// int main(){
//     fish f1;
//     f1.fins=2;
//     cout<<f1.fins<<endl;
//     f1.swim();
//     f1.eat();
//     f1.breathe();
// }

//MULTI_LEVEL :one base class and many level of derived class.
// class animal{
//   public:
//   void eat(){
//     cout<<"eating "<<endl;
//   }
//   void breathe(){
//     cout<<"breathing"<<endl;
//   }
// };
// class mammal:public animal{
//     public:
//     string bloodtype;
//     mammal(){
//         bloodtype="warm";
//     }
// };
// class dog:public mammal{
//  public :
//  void tailwag(){
//     cout<<"waigging tail.."<<endl;
//  }
// };
// int main(){
// dog d1;
//    d1.tailwag();
//    d1.breathe();
//    d1.eat();
//    cout<<d1.bloodtype<<endl;
//    return 0;
// }

//multiple inheritamce means two base class and single derived class;
class teacher{
    public:
    int salary;
    string subject;
};
class student{
    public:
    int roll;
    float cgpa;

};
class ta:public student,public teacher{
    public:
    string name;
};
int main(){
    ta ta1;
    ta1.salary=50000;
    ta1.subject="cpp";
    ta1.roll=62;
    ta1.cgpa=9;
    ta1.name="ankit";
    cout<<ta1.name<<endl;
      cout<<ta1.roll<<endl;
        cout<<ta1.subject<<endl;
          cout<<ta1.cgpa<<endl;
            cout<<ta1.salary<<endl;
            return 0;
}




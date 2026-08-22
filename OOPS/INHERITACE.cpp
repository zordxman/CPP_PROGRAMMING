//   inheritance:when properties &member functions of base class passed on to the derived class.
#include<iostream>
using namespace std;
class animal{
  public:
  string color;
  void eat(){
    cout<<"eating "<<endl;
  }
  void breathe(){
    cout<<"breathing"<<endl;
  }
};
class fish: public animal{    
    public:
    int fins;
    void swim(){
        cout<<"swiming"<<endl;
    }
};
int main(){
    fish f1;
    f1.fins=2;
    cout<<f1.fins<<endl;
    f1.swim();
    f1.eat();
    f1.breathe();


}

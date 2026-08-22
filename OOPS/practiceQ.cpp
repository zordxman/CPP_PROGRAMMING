#include<iostream>
using namespace std;
class user{
 int id;
//  private:
 string pass;
 public:
    string username;

 user(int id){
  this->id;
 }
 void setpassword(string password){
    pass=password;
 }
 string getpassword(){
    return pass;
 }
};
int main(){
    user u1(101);
    u1.username="ankitxlv";
    u1.setpassword("abc");
    cout<<"username: "<<u1.username<<endl;
    cout<<"password: "<<u1.getpassword()<<endl;
}
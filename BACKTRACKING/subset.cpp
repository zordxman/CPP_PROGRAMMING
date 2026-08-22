#include<iostream>
using namespace std;
#include<string.h>
 void print_subset(string str,string subset){
   if(str.size()==0){
     cout<<subset<<" ";
     return;
   }
   char ch=str[0];
   print_subset(str.substr(1,(str.size()-1)),subset+ch);  // YEs
   print_subset(str.substr(1,(str.size()-1)),subset);
 }
 int main(){
    string str="abc";
    string subset="";
    print_subset(str,subset);
    return 0;
 }
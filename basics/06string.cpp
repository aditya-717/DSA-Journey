#include <iostream>
using namespace std;
int main(){
  cout<<" enter a player name: ";
  string name;
  getline(cin,name);
  if(name.empty()){
    cout<<"name cant be empty"<<endl;
  }
  else{
  cout<<"player name: "<<name<<endl;
  cout<< "length "<<name.length()<<endl;
  cout<<"front character: "<<name.front()<<endl;
  cout<<"back character: "<<name.back()<<endl;
      }
}
#include <iostream>
using namespace std;
int main(){
  cout<<" enter a player name: ";
  string name;
  getline(cin,name);
  cout<<"player name: "<<name<<endl;
  cout<< "length "<<name.length()<<endl;
  cout<<"front character: "<<name.front()<<endl;
  cout<<"back character: "<<name.back()<<endl;
}
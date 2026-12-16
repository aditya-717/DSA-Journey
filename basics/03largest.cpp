#include <iostream>
using namespace std;
int main(){
  int x,y,z;
  cin>>x>>y>>z;
  if(x>=y && x>=z){cout<<"largest is "<<x;}
  else if(y>=x && y>=z){cout<<"largest is "<<y;}
  else{cout<<"largest is "<<z;}
 return 0;
}
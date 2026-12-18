#include<iostream>
using namespace std;
int doubleNumber(int &x){
  x= x*2;
  return x;
}
int main(){
  int n;
  cin>>n;
  doubleNumber(n);
  cout<<n;
}
#include<iostream>
using namespace std;
int largest(int a,int b,int c){
  if(a>=b and a>=c){return a;}
  else if(b>=a and b>=c){return b;}
  else{return c;}
}
int main(){
  int largestNO= largest(10,20,30);
  cout<<"largest number is "<<largestNO;
}
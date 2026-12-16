#include <iostream>
using namespace std;
int main(){
  cout<<"enter two numbers and operation to perform ";
  int a,b,input;
  cin>>a>>b;
  cout<<"choose operation: 1.add 2.sub 3.mul 4.div 5.mod";
  cin>>input;
  switch(input){
    case 1:
      cout<<a+b;
      break;
    case 2:
      cout<<a-b;
      break;
    case 3:
      cout<<a*b;
      break;
    case 4:
      if(b==0) cout<<"division by zero is not possible";
      else cout<<a/b;
      break;
    case 5:
       if(b==0) cout<<"division by zero is not possible";
      else  cout<<a%b;
      break;
    default:
      cout<<"invalid input";
  }
}
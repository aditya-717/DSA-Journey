/*#include<iostream>
using namespace std;
int cube(int n){
  return n*n*n;
}
int main(){
  int x;
  cin>>x;
  cout<<cube(x);
}*/ 
//or for better function organization

#include<iostream>
using namespace std;

int cube(int n);  //declaration of function

int main(){
  int x;
  cin>>x;
  cout<<cube(x);
}
  int cube(int n){  //definition of function
  return n*n*n;
}

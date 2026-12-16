#include <iostream>
using namespace std;
int main(){
  cout<<"enter 5 array elements ";
  int a[5];
  int sum=0;
  int avg=0;
  cin>>a[0]>>a[1]>>a[2]>>a[3]>>a[4];
  sum= a[0]+a[1]+a[2]+a[3]+a[4];
  cout<<"sum: "<<sum<<endl;
  avg= sum/5;
  cout<<"average: "<<avg;
}
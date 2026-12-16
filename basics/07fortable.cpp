#include <iostream>
using namespace std;
int main(){
  cout<<"enter no to print table for ";
  int n;
  cin>>n;
  for (int i=1;i<=10;i++){
    cout<<n<<" * "<<i<<" = "<<n*i<<endl;
  }
}
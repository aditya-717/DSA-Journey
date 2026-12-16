#include<iostream>
using namespace std;
int main(){
  cout<<"enter 5 elemets of array";
  int arr[5];
  for(int i=0;i<5;i++){
    cin>>arr[i];
  }
  int even = 0;
  int odd = 0;
  for(int i=0;i<5;i++){
    if(arr[i]%2==0){
      even++;
      }
    else{
      odd++;
      } 
  }
  cout<<"even count: "<<even<<endl;
  cout<<"odd count: "<<odd;
}
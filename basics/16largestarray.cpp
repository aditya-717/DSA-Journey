#include<iostream>
using namespace std;

int largest(int arr[], int n){
  int max=arr[0];
  for(int i=1;i<n;i++){
    if(arr[i]>max){
      max=arr[i];
    }
  }
  return max;
}
int main(){
  int arr[5]={10,45,23,78,12};
  cout<<"The largest element in the array is: " <<largest(arr,5);

}
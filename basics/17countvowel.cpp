#include<iostream>
#include<string>
using namespace std;

int countvowel(const string &s){
  int count=0;
  for(int i=0;i<s.length();i++){
    if(s[i]=='a' or s[i]=='e' or s[i]=='i' or s[i]=='o' or s[i]=='u'){
      count++;
    }
  }
  return count;
}

int main(){
  string s1;
  cout<<"Enter a string: ";
  cin>>s1;
  cout<<"total no. of vowels are "<<countvowel(s1);
}
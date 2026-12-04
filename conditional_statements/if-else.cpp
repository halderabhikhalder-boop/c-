#include<iostream>
using namespace std;
int main(){
  int age;
  cout<<"enter age: ";
  cin>>age;
   if(age>=18){
   cout<<"can vote"<<endl;
    if(age>=35){
    cout<<"also contest for elections"<<endl; //nested
   }else{
    cout<<"not contest for elections "<<endl;

   }
}else{
    cout<<"can't vote";
}

    return 0;
}
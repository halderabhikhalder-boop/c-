#include<iostream>
using namespace std;
int main(){
    int num,res=0,rim,real;
    cout<<"Enter the number here: ";
    cin>>num;
    real=num;
    while( num!=0){
       
       rim=num%10;
       num=num/10;
       res=res+rim*rim*rim;
    }
    if(res==real){
        cout<<"Armstrong"<<endl;
    }else{
         cout<<"not Armstrong"<<endl;
    }
return 0;
}
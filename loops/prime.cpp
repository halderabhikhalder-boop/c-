#include<iostream>
using namespace std;
int main(){
    int n;
    bool prime=true;
    cout<<"enter the number : ";
    cin>>n;
    if(n<2){
       prime=false;
    }else{
    for(int i=2;i<=n-1;i++){
    if(n%i==0){
        prime=false;
   break;

    }
       
   
   }
    }if(n==1){
        cout<<"1 is neither prime nor composite";

    }
    else if(prime){
        cout<<"prime"<<endl;
    }else{
        cout<<"not prime"<<endl;
    }
    return 0;
   

}


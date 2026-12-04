#include<iostream>
using namespace std;

bool isPrime(int n){
    if(n<=1){
        return false;
    }
    for(int i=2;i*i<=n;i++){
       if(n%i ==0){
        return false;
       }
      
    }
    return true;
 }

int main(){
    int num;
    cout<<"Enter the number : ";
    cin>>num;
    if(isPrime(num)){
        cout<<"Prime\n";
    }else{
        cout<<"Not Prime\n";
    }
   
 
return 0;

}
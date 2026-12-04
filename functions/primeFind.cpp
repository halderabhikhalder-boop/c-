#include<iostream>
using namespace std;

bool isPrime(int s){
   if( s ==1){
    return false;
   }

    for(int i=2;i<s;i++){
        if(s%i == 0){
            return false;

        }
    }
    return true;

}

void prime(int n){
    for(int x=2;x<=n;x++){
        if(isPrime(x)){
            cout<<x<<endl;
        }
       
       
}
}

int main(){
    int num;
    cout<<"enter the number  : ";
    cin>>num;
    prime(num);
   
    return 0;
}
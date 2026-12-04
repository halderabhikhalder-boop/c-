#include<iostream>
using namespace std;

void bin(int n){
    int sum=0;
    int pow=1;
    int rem;
    int decnum=0;
    while(n>0){
        rem=n%10;
        decnum+=rem*pow;
        pow*=2;

        n=n/10;

    }
    cout<<"Decimal value :"<<decnum<<endl;
}

int main(){
    int num;
    cout<<"Enter the binary number :  ";
    cin>>num;
    bin(num);
    return 0;
}
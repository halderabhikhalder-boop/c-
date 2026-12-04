#include<iostream>
using namespace std;



void dec(int n){
    int rem;
    int sum=0;
    int pow=1;
    while(n>0){
        rem=n%2;
        sum+=rem*pow;
        pow*=10;
        n/=2;

    }
    cout<<sum<<endl;
}


int main(){
    int num;
    cout<<"Enter the number : ";
    cin>>num;
    dec(num);

}
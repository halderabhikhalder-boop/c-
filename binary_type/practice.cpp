#include<iostream>
using namespace std;
void bin(int n){
    int decnum=0;
    int rem;
    int pow=1;
    while(n>0){
        rem=n%10;
        decnum+=rem*pow;
        pow*=2;
        n/=10;
    }
    cout<<"Decimal value is : "<<decnum<<endl;

}

int main(){
    int num;
    cout<<"Enter the number in binary form : ";
    cin>>num;
    bin(num);
}
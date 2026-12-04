#include<iostream>
using namespace std;

int main(){
    int n,sum=0,i,rim;
    cout<<"Enter the number here: ";
    cin>>n;
    while(n !=0){
         rim=n%10;
         n=n/10;
         sum=sum+rim;
    }
    cout<<sum<<endl;
}

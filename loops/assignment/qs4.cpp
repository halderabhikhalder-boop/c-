#include<iostream>
using namespace std;
int main(){
    int n,i,first=0,second=1,third;
    cout<<"Enter the number: ";
    cin>>n;
    if(n>0){
        for(i=1;i<=n;i++){
            third=first+second;
            cout<<first<<endl;
            first=second;
            second=third;

        }
    }else{
        cout<<"INVALID"<<endl;
    }
    return 0;
}
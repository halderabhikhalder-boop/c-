#include<iostream>
using namespace std;

int fact(int x){
    if(x==1 || x==0){
        return 1;
    }
    return x*fact(x-1);
}
int bino(int a,int b){
    int res;
    res=fact(a)/(fact(b)*fact(a-b));
    return res;

}

int main(){
    int n,r;
    cout<<"Enter n :";
    cin>>n;
    cout<<"Enter r :";
    cin>>r;
    cout<<"Result : "<<bino(n,r)<<endl;
    return 0;

}
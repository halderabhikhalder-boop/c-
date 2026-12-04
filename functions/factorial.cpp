#include<iostream>
using namespace std;

int fact(int x);
int recur(int x){
    if(x ==1 || x == 0){
        return 1;
    }else{
        return x*recur(x-1);
    }
}

int main(){
    int a;
    cout<<"Enter the number :";
    cin>>a;
    
    cout<<"Factorial of "<<a<<" is "<<recur(a)<<endl;
    return 0;
}

int fact(int x){
    int res=1;
    for(int i=1;i<=x;i++){
        res=res*i;


    }
    return res;
}
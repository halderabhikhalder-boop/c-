#include<iostream>
using namespace std;

int sum(int x,int y=3);

int main(){
    int a,b;
  a=10;
   cout<<"sum is "<< sum(a)<<endl;
    return 0;
}

int sum(int x,int y){
    int sum=x+y;
    return sum;
}


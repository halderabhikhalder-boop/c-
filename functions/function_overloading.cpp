#include<iostream>
using namespace std;
int sum(int x,int y){
    cout<<x+y<<endl;
    return x+y;
}
double sum(double x,double y){
    cout<<x+y<<endl;
    return x+y;
}
double sum(double x,double y,double z){
    cout<<x+y+z<<endl;
    return x+y+z;
}

int main(){
    int a,b;
    a=10;
    b=20;
  
    sum(a,b);
    sum(3.5,2.6);
    sum(3.4,5.6,7.8);

    return 0;
}
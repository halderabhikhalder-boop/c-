#include<iostream>
using namespace std;

int formula(int a,int b){
    return (a*a)+(b*b)+(2*a*b);
}

int main(){
    int num1,num2;
    cout<<"enter numbers:";
    cin>>num1;
    cin>>num2;
   cout<<"Using (a+b)\u00B2 formula : "<<formula(num1,num2)<<endl;
    return 0;

}
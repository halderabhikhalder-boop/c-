#include<iostream>
#include<iomanip>
using namespace std;

int main(){
   float sub1,sub2,sub3,sub4;
    cout<<"Enter the marks for subject 1 :";
    cin>>sub1;
     cout<<"Enter the marks for subject 2 :";
    cin>>sub2;
     cout<<"Enter the marks for subject 3 :";
    cin>>sub3;
     cout<<"Enter the marks for subject 4 :";
    cin>>sub4;

   float avg=(sub1+sub2+sub3+sub4)/4;    
    cout<<"average marks is : "<<setprecision(10)<<avg<<endl;
    return 0;
    
}
#include<iostream>
using namespace std;
 int main(){
    int marks;
    cout<<"Enter your marks: ";
    cin>>marks;
    if(marks>=90){
        cout<<"Grade A+"<<endl;
    }else if(marks>=80){
        cout<<"Grade A";
    }else{
         cout<<"Grade B";
    }
 }
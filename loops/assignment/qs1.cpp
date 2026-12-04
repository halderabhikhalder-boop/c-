#include<iostream>
using namespace std;
int main()
{
    int num,fact;
    cout<<"Enter the number :";
    cin>>num;
    for(int i=1;i<=num;i++){
        fact=fact*i;

    }
    cout<<"factoria of "<<num<<" is "<<fact<<endl;
    return 0;
    
} 

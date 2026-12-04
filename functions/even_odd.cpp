#include<iostream>
using namespace std;

void check(int x);

int main(){
    int a;
    cout<<"Enter the number :";
    cin>>a;
    check(a);
    
    return 0;

}
void check(int x){
    if(x%2==0){
        cout<<"Even\n";
    }
    else{
         cout<<"Odd\n";
        
    }
}
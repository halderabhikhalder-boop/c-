#include<iostream>
using namespace std;

int rev(int x){
    int rem,res=0;
    while(x!=0){
        rem=x%10;
        x/=10;
        res=res*10+rem;
    }

    return res;

}

void isPalin(int n){
    if(n == rev(n)){
        cout<<"Number :"<<n<<endl;
        cout<<"Reversed number :"<<rev(n)<<endl;
        cout<<"Number is palindrome"<<endl;
    }else{
         cout<<"Number :"<<n<<endl;
        cout<<"Reversed number :"<<rev(n)<<endl;
        cout<<"Number is not palindrome"<<endl;
    }
}

int main(){
    int num;
    cout<<"Enter the number : ";
    cin>>num;
    isPalin(num);
    
    return 0;
}
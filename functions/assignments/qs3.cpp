#include<iostream>
using namespace std;

char val(char ch){
    if(ch == 'z'){
        return 'a';
    }else{
        return ++ch;
    }
}

int main(){
    char ch;
    cout<<"Enter the character: ";
    cin>>ch;
    cout<<val(ch)<<endl;
    return 0;
}
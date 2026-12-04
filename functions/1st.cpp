#include<iostream>
using namespace std;


void sayHello(){
    cout<<"Hello :)\n";
}

void assistance(){
    sayHello();
    cout<<"work done\n";
}

int main(){
    // sayHello();
    assistance();
    return 0;
}
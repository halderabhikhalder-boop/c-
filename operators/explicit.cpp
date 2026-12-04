#include<iostream>
using namespace std;
 

int main(){

    cout<<(int)('A')<<endl;  //because A is 65
    cout<<(int)(12.99)<<endl; 
     cout<<((float)10/3)<<endl; 
      cout<<(char)('A'+1)<<endl;
      cout<<(bool)3+2<<endl;  //bool of 0 is 0 but 1 is for all non-zero numbers
      cout<<(bool)0+2<<endl;
      cout<<(23.5+2+'A')<<endl;

    return 0;
}
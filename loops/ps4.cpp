#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the numbers: ";
    do{
        cin>>n;
     if(n%10==0){
        continue;
     }
     cout<<"You entered "<<n<<endl;
    }while(true);

} 


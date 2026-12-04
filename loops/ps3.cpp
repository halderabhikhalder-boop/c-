#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the numbers other than multiple of 10:"<<endl;
    do{
        cin>>n;
        cout<<endl;
    }while(n%10!=0);
    cout<<n<<" is multiple of 10"<<endl;
    return 0;
}


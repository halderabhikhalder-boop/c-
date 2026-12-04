#include<iostream>
using namespace  std;

void func(int arr[]){
    arr[0]=1000;
}

int main()
{
    int arr[]={12,13,45,67};
    func(arr);
    cout<<arr[0]<<endl; //we use call by value so the real value should not be changed but for array functions real value changes
    return 0;

    
} 


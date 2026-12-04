#include<iostream>
using namespace std;
int main(){
    int num,numf,rem,sum=0,count=0,multi=1;
    cout<<"enter the number : ";
    cin>>num;
    numf=num;
    while(num!=0){
        rem=num%10;
        num/=10;
        count++;
    }
    // while(numf!=0){
    //     rem=numf%10;
    //     for(int i=1;i<=count;i++){
    //         multi=1;
    //        for(int j=1;j<i;j++){
    //         multi=multi*2;
    //        }
           
           
    //     }
        // sum+=rem*multi;
        // numf/=10;
    // }
    cout<<sum;
    return 0;
}
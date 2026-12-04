#include<iostream>
using namespace std;
int main(){
    int num,sum=0,real,res=0,rim,mul,final;
    cout<<"Enter the number here: ";
    cin>>num;
    real=num;
    final=num;
    
    while( num!=0){
        
        sum++;
      
       num=num/10;
       
    }
    for(int i=1;i<=sum;i++){
       rim=real%10;
       real=real/10;
       mul=1;
       for(int j=1;j<=sum;j++){
        mul=mul*rim;
       
       }
        res=mul+res;
    }
    if(res==final){
        cout<<"Armstrong"<<endl;
    }else{
         cout<<"not Armstrong"<<endl;
    }
    
   
return 0;
}
#include<iostream>

using namespace std;

int main(){
    int students[3][3];
    cout<<"Enter inputs ...."<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>students[i][j];
        }
    }
    cout<<"Your Array is --->"<<endl;
    for(int i=0;i<3;i++){
        cout<<"{";
        for(int j=0;j<3;j++){
            cout<<students[i][j];
            if(j<2){
                cout<<",";
            }
        }cout<<"}";
        if(i<2){
                cout<<","<<endl;
            }
    }
    cout<<endl;
    return 0;

}

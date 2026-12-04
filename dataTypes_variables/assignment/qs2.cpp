#include<iostream>
using namespace std;
 int main(){
    float pencil,pen,eraser,gst=18;
    cout<<"Enter the price of pencil: ";
    cin>>pencil;
      cout<<"Enter the price of pen: ";
    cin>>pen;
      cout<<"Enter the price of eraser: ";
    cin>>eraser;
    float total=pencil+pen+eraser;
    cout<<"Actual price: "<<total<<endl;
    float gst_apply=total*(gst/100);
    cout<<"18% gst applied: "<<gst_apply<<endl;
    cout<<"Total: "<<total+gst_apply<<endl;
    return 0;

 }
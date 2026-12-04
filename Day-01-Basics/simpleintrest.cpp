#include<iostream>
using namespace std;
int main(){
    float p,r,t;
    cout<<"enter the principal amount : ";
    cin>>p;
    cout<<"enter rate of interest : ";
    cin>>r;
    cout<<"enter the time period (years) : ";
    cin>>t;
    cout<<"the intrest amount is : "<<(p*r*t)/100.0<<endl;
    return  0;
}
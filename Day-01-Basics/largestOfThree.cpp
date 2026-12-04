#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter first integer=";
    cin>>a;
    cout<<"Enter second integer=";
    cin>>b;
    cout<<"Enter third integer=";
    cin>>c;
    {
        if(a>=b&&a>=c){
            cout<<"largest is :"<<a<<endl;
        }
        else if (b>=c&&b>=a){
            cout<<"largest is :"<<b<<endl;
        }
        else
    cout<<"largest is :"<<c<<endl;
    }
    
    return 0;
}
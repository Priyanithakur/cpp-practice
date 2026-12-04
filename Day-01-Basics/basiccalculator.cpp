#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter 1st integer: "<<endl;
    cin>>a;
    cout<<"enter 2nd integer: "<<endl;
    cin>>b;
    cout<<"the sum of two numbers is : "<<a+b<<endl;
    cout<<"the diffrence of two numbers is : "<<a-b<<endl;
    cout<<"the product of two numbers is : "<<a*b<<endl;
    if(b!=0){
        cout<<"the quotient of two numbers is: "<<a/b<<endl;
        cout<<"the remainder is : "<<a%b<<endl;
    }
    else{
        cout<<"division by zero is not possible"<<endl;
    }
    
    return 0;

}

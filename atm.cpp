#include <iostream>
using namespace std;
int main(){
    string pin,repin;
    cout<<"---WELCOME TO ATM----"<<endl;
    cout<<"To get started, create your PIN at first...."<<endl;
    cout<<"Create your 4-Digit PIN:";
    cin>>pin;
    cout<<"Confirm your PIN:";
    cin>>repin;
    while(pin.length()>4 || pin.length()<4){
        cout<<"PIN length exceeded."<<endl;
        cout<<"Create your 4-Digit PIN:";
        cin>>pin;
        cout<<"Confirm your PIN:";
        cin>>repin;
    }
    while(repin!=pin){
        cout<<"The PIN doesn't match."<<endl;
        cout<<"Create your 4-Digit PIN:";
        cin>>pin;
        cout<<"Confirm your PIN:";
        cin>>repin;
    }
    cout<<"PIN successfully created!"<<endl;
    cout<<"Your account is ready."<<endl;
    return 0;
}
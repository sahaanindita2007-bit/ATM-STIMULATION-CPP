#include <iostream>
#include <string>
using namespace std;
bool pinverify(string createdpin){
    string enterpin;
    for(int attempt=1;attempt<=3;attempt++){
        cout<<"Enter PIN:"<<endl;
        cin>>enterpin;
        if(enterpin==createdpin){
            cout<<"Correct PIN."<<endl;
            cout<<"You are ready to access the ATM....";
            return true;
        }
        else{
            cout<<"Incorrect PIN!"<<endl;
            cout<<3-attempt<<" Attempts remaining."<<endl;
        }
    }
    cout<<"Session is locked."<<endl;
    cout<<"ATM access is blocked for 24 hours...";
    return false;
}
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
    string createdpin=pin;
    return 0;
}
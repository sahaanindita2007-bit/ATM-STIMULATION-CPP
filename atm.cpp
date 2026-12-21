#include <iostream>
#include <string>
using namespace std;
double scurrentbalance=10000.00;
double ccurrentbalance=10000.00;
double sacurrentbalance=10000.00;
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
void checkbalance(){
    int choice;
    do{
        cout<<"Choose account type:"<<endl;
        cout<<"1.Savings Account."<<endl;
        cout<<"2.Current Account."<<endl;
        cout<<"3.Salary Acoount."<<endl;
        cout<<"4.Back."<<endl;
        cin>>choice;
        switch(choice){
            case 1:
                cout<<"Current Balance:"<<scurrentbalance<<"/-"<<endl;
                cout<<"Account Type:Savings Account."<<endl;
                if (scurrentbalance<2000.00){
                    cout<<"Your minimum balance should be 2,000/-";
                }
                break;
            case 2:
                cout<<"Current Balance:"<<ccurrentbalance<<"/-"<<endl;
                cout<<"Account Type:Current Account."<<endl;
                if (ccurrentbalance<2000.00){
                    cout<<"Your minimum balance should be 2,000/-";
                }
                break;
            case 3:
                cout<<"Current Balance:"<<sacurrentbalance<<"/-"<<endl;
                cout<<"Account Type:Salary Account."<<endl;
                if (sacurrentbalance<2000.00){
                    cout<<"Your minimum balance should be 2,000/-"<<endl;
                }
                break;
            case 4:cout<<"Going back..."<<endl;break;
            default:cout<<"Invalid choice!"<<endl;break;
        }
    }while(choice!=4);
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
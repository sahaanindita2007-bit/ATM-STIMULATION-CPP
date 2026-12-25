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
        cout<<"3.Salary Account."<<endl;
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
void depositmoney(){
        int choice;
        double deposit;
    do{
        cout<<"Choose account type:"<<endl;
        cout<<"1.Savings Account."<<endl;
        cout<<"2.Current Account."<<endl;
        cout<<"3.Salary Account."<<endl;
        cout<<"4.Back."<<endl;
        cin>>choice;
        int choice1;
        switch(choice){
            case 1:
                cout<<"Enter deposit amount:";
                cin>>deposit;
                if(deposit<=0.00){
                    cout<<"Invalid deposit amount."<<endl;
                }
                else if(deposit>20000.00){
                    cout<<"Deposit amount exceeded."<<endl;
                }
                else{
                    cout<<"Confirm your deposit:"<<endl;
                    cout<<"1.Yes"<<endl;
                    cout<<"2.No"<<endl;
                    cout<<"Enter your choice:";
                    cin>>choice1;
                    switch(choice1){
                        case 1:
                            cout<<"ATM TRANSACTION Successful"<<endl;
                            cout<<deposit<<endl;
                            cout<<"Deposited amount"<<endl;
                            cout<<"Account:Savings Account"<<endl;
                            cout<<"Previous balance:"<<scurrentbalance<<"/-"<<endl;
                            cout<<"Deposited:"<<deposit<<"/-"<<endl;
                            scurrentbalance+=deposit;
                            cout<<"New balance:"<<scurrentbalance<<"/-"<<endl;
                            break;
                        case 2:
                            cout<<"Your deposit has been cancelled."<<endl;
                            cout<<"Your account balance remains unchanged."<<endl;
                            break;
                        default:cout<<"Invalid choice."<<endl;break;
                    }
                    break;
                case 2:
                    cout<<"Enter deposit amount:";
                    cin>>deposit;
                    if(deposit<=0.00){
                        cout<<"Invalid deposit amount."<<endl;
                    }
                    if(deposit>20000.00){
                        cout<<"Deposit amount exceeded."<<endl;
                    }
                    cout<<"Confirm your deposit:"<<endl;
                    cout<<"1.Yes"<<endl;
                    cout<<"2.No"<<endl;
                    cout<<"Enter your choice:";
                    cin>>choice1;
                    switch(choice1){
                        case 1:
                            cout<<"ATM TRANSACTION Successful"<<endl;
                            cout<<deposit<<endl;
                            cout<<"Deposited amount"<<endl;
                            cout<<"Account:Current Account"<<endl;
                            cout<<"Previous balance:"<<ccurrentbalance<<"/-"<<endl;
                            cout<<"Deposited:"<<deposit<<"/-"<<endl;
                            ccurrentbalance+=deposit;
                            cout<<"New balance:"<<ccurrentbalance<<"/-"<<endl;
                            break;
                        case 2:
                            cout<<"Your deposit has been cancelled."<<endl;
                            cout<<"Your account balance remains unchanged."<<endl;
                            break;
                        default:cout<<"Invalid choice."<<endl;break;
                    }
                    break;
                case 3:
                    cout<<"Enter deposit amount:";
                    cin>>deposit;
                    if(deposit<=0.00){
                        cout<<"Invalid deposit amount."<<endl;
                    }
                    if(deposit>20000.00){
                        cout<<"Deposit amount exceeded."<<endl;
                    }
                    cout<<"Confirm your deposit:"<<endl;
                    cout<<"1.Yes"<<endl;
                    cout<<"2.No"<<endl;
                    cout<<"Enter your choice:";
                    cin>>choice1;
                    switch(choice1){
                        case 1:
                            cout<<"ATM TRANSACTION Successful"<<endl;
                            cout<<deposit<<endl;
                            cout<<"Deposited amount"<<endl;
                            cout<<"Account:Salary Account"<<endl;
                            cout<<"Previous balance:"<<sacurrentbalance<<"/-"<<endl;
                            cout<<"Deposited:"<<deposit<<"/-"<<endl;
                            sacurrentbalance+=deposit;
                            cout<<"New balance:"<<sacurrentbalance<<"/-"<<endl;
                            break;
                        case 2:
                            cout<<"Your deposit has been cancelled."<<endl;
                            cout<<"Your account balance remains unchanged."<<endl;
                            break;
                        default:cout<<"Invalid choice."<<endl;break;
                    }
                    break;
                case 4:cout<<"Going back...."<<endl;break;
                default:cout<<"Invalid choice."<<endl;break;
            }
        }
    }while(choice!=4);
}
void cashwithdraw(){
    int choice;
    int withdraw;
    do{
        cout<<"Choose account type:"<<endl;
        cout<<"1.Savings Account."<<endl;
        cout<<"2.Current Account."<<endl;
        cout<<"3.Salary Account."<<endl;
        cout<<"4.Back."<<endl;
        cin>>choice;
        int choice1;
        switch(choice){
            case 1:
                cout<<"Enter Withdrawal amount:";
                cin>>withdraw;
                if(withdraw<=0){
                    cout<<"Invalid value."<<endl;
                }
                else{
                    if(scurrentbalance>500.00 && withdraw<=scurrentbalance-500.00){
                    cout<<"Confirm your withdrawal:"<<endl;
                    cout<<"1.Yes"<<endl;
                    cout<<"2.No"<<endl;
                    cout<<"Enter your choice:";
                    cin>>choice1;
                    switch(choice1){
                        case 1:
                            cout<<"---------BANK ATM---------"<<endl;
                            cout<<"--TRANSACTION SUCCESSFUL--"<<endl;
                            cout<<withdraw<<"/-"<<endl;
                            cout<<"Cash withdrawal successful!"<<endl;
                            cout<<"Account type: Savings Account."<<endl;
                            cout<<"Amount withdrawn: "<<withdraw<<endl;
                            scurrentbalance-=withdraw;
                            cout<<"Remaining balance: "<<scurrentbalance<<endl;
                            cout<<"Please collect your cash!"<<endl;
                            cout<<"Thank you for banking with us...."<<endl;
                            break;
                        case 2:
                            cout<<"Your withdrawal has been cancelled."<<endl;
                            cout<<"Your account balance remains unchanged."<<endl;
                            break;
                        default:cout<<"Invalid choice."<<endl;break;
                    }
                    }
                    else{
                        cout<<"Insufficient balance!"<<endl;
                    }
                }
                break;
            case 2:
                cout<<"Enter Withdrawal amount:";
                cin>>withdraw;
                if(withdraw<=0){
                    cout<<"Invalid value."<<endl;
                }
                else{
                    if(ccurrentbalance>500.00 && withdraw<=ccurrentbalance-500.00){
                    cout<<"Confirm your withdrawal:"<<endl;
                    cout<<"1.Yes"<<endl;
                    cout<<"2.No"<<endl;
                    cout<<"Enter your choice:";
                    cin>>choice1;
                    switch(choice1){
                        case 1:
                            cout<<"---------BANK ATM---------"<<endl;
                            cout<<"--TRANSACTION SUCCESSFUL--"<<endl;
                            cout<<withdraw<<"/-"<<endl;
                            cout<<"Cash withdrawal successful!"<<endl;
                            cout<<"Account type: Current Account."<<endl;
                            cout<<"Amount withdrawn: "<<withdraw<<endl;
                            ccurrentbalance-=withdraw;
                            cout<<"Remaining balance: "<<ccurrentbalance<<endl;
                            cout<<"Please collect your cash!"<<endl;
                            cout<<"Thank you for banking with us...."<<endl;
                            break;
                        case 2:
                            cout<<"Your withdrawal has been cancelled."<<endl;
                            cout<<"Your account balance remains unchanged."<<endl;
                            break;
                        default:cout<<"Invalid choice."<<endl;break;
                    }
                    }
                    else{
                        cout<<"Insufficient balance!"<<endl;
                    }
                }
                break;
                case 3:
                    cout<<"Enter Withdrawal amount:";
                cin>>withdraw;
                if(withdraw<=0){
                    cout<<"Invalid value."<<endl;
                }
                else{
                    if(sacurrentbalance>500.00 && withdraw<=sacurrentbalance-500.00){
                    cout<<"Confirm your withdrawal:"<<endl;
                    cout<<"1.Yes"<<endl;
                    cout<<"2.No"<<endl;
                    cout<<"Enter your choice:";
                    cin>>choice1;
                    switch(choice1){
                        case 1:
                            cout<<"---------BANK ATM---------"<<endl;
                            cout<<"--TRANSACTION SUCCESSFUL--"<<endl;
                            cout<<withdraw<<"/-"<<endl;
                            cout<<"Cash withdrawal successful!"<<endl;
                            cout<<"Account type: Salary Account."<<endl;
                            cout<<"Amount withdrawn: "<<withdraw<<endl;
                            sacurrentbalance-=withdraw;
                            cout<<"Remaininalance: "<<sacurrentbalance<<endl;
                            cout<<"Please collect your cash!"<<endl;
                            cout<<"Thank you for banking with us...."<<endl;
                            break;
                        case 2:
                            cout<<"Your withdrawal has been cancelled."<<endl;
                            cout<<"Your account balance remains unchanged."<<endl;
                            break;
                        default:cout<<"Invalid choice."<<endl;break;
                    }
                    }
                    else{
                        cout<<"Insufficient balance!"<<endl;
                    }
                }
                break;
            case 4:cout<<"Going back...."<<endl;break;
            default:cout<<"Invalid choice."<<endl;break;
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
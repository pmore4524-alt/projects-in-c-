#include <iostream>
using namespace std;
int main(){
    int a,b,choice;
    cout<<"Enter first number: ";
    cin>>a;
    cout<<"Enter second number: ";
    cin>>b;

    cout<<"\n For Add press 1";
    cout<<"\n For Sub press 2";
    cout<<"\n For Mul press 3";
    cout<<"\n For Div press 4";
    cout<<"\nEnter choice:";
    cin>>choice;

    switch(choice){
        case 1:
        cout<<a+b;
        break;

        case 2:
        cout<<a-b;
        break;

        case 3:
        cout<<a*b;
        break;

        case 4:
        if(b!=0){
            cout<<a/b;
            break;
        }
        else{
            cout<<"Cant be divisible";
            break;
        }

        default:
        cout<<"Invalid";
    }
}

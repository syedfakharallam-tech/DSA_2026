#include<iostream>
using namespace std;
int main(){
    int a,b,c,d; char choice;float result;
    cout<<"Enter values: ";
    cin>>a>>b>>c>>d;

    cout<<"S= Sum\n"
        <<"P= Product\n"
        <<"A= Average\n"
        <<"Enter your choice: ";
    cin>>choice;

    switch(choice){
        case 'S':case 's':
            result=a+b+c+d;
            break;
        case 'P': case 'p':
            result=a*b*c*d;
            break;
        case 'A':case 'a':
            result=(a+b+c+d)/4;
            break;
        defult:
            cout<<"invlid choice!";
        
        }
        cout<<"Result "<<result;
    return 0;
}
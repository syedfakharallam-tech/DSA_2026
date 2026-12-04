#include<iostream>
using namespace std;
int main(){
    int ss,hh,mm, remaining_ss;
    
    cout<<"Enter time in seconds: ";
    cin>>ss;

    hh=ss/3600;
    remaining_ss=ss%3600;

    mm=remaining_ss/60;
    remaining_ss=remaining_ss%60;

    cout<<"Hours="<<hh
        <<"\nMinutes="<<mm
        <<"\nSeconds="<<remaining_ss;


}
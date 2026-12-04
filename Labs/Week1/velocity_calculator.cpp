#include<iostream>
using namespace std;
int main()
{
    const float a=3.5, t=4;
    float Vf,Vi;
    cout<<"Enter initial velocity: ";
    cin>>Vi;
    Vf=Vi+a*t;
    cout<<"Final velocity= "<<Vf;
    return 0;

}

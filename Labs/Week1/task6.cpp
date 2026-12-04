#include<iostream>
using namespace std;
int main()
{
    int nums[5];
    
    for(int i=0;i<5;i++){
        cout<<"Enter number "<<i+1<<":";
        cin>>nums[i];
    }
    for(int i=0;i<5;i++){
        cout<<nums[i]<<" ";
    }
        
}

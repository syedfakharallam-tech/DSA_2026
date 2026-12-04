#include<iostream>
using namespace std;
int main(){
    int size=7,num,index,address;
    
    int *arr=new int[size];
    

    for(int i=0;i<size;i++){
        cout<<"Enter number "<<i+1<<": ";
        cin>>arr[i];
    }

    cout<<"Enter number number you want to find: ";
    cin>>num;

    for(int i=0;i<size;i++){
        if(num==arr[i]){
            index=i;
        }
    }

    cout<<"index of entered value is : "<<index<<endl;
    cout<<"address of entered value is : "<<&arr[index];


}
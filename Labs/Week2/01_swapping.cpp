#include<iostream>
using namespace std;
int main(){
    int size=25;
    int *arr1=new int[size];
    int *arr2=new int[size];
    int *temp=new int[size];

    for(int i=0;i<size;i++){
        arr1[i]=i+1;
        arr2[i]=(i+1)*10;
        
    }


    cout<<"Before swapping: "<<endl;
    cout<<"Array 1: ";
    for(int i=0;i<size;i++){
        cout<<arr1[i]<<" ";
    }
    cout<<"\nArray 2: ";
    for(int i=0;i<size;i++){
        cout<<arr2[i]<<" ";
    }
    
    
    temp=arr2;
    arr2=arr1;
    arr1=temp;
    
    cout<<"\nAfter swapping: "<<endl;
    cout<<"Array 1: ";
    for(int i=0;i<size;i++){
        cout<<arr1[i]<<" ";
    }
    cout<<"\nArray 2: ";
    for(int i=0;i<size;i++){
        cout<<arr2[i]<<" ";
    }


}
#include<iostream>
using namespace std;
int main(){
    int arr[10], temp;
    cout<<"Enter 10 values."<<endl;
    for(int i=0;i<10;i++){
        cin>>arr[i];
    }
    //sorts the list
    for(int i=0;i<9;i++){
        for(int j=0;j<9-i;j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;

            }
        }
    }

    cout<<"Sorted array: ";
    for(int n: arr)
        cout<<n<<" ";
    cout<<endl;

    //searching
    int key, 
        low=0,
        high=9,
        mid,
        pos=-1;

    cout<<"Enter number you want to search: ";
    cin>>key;

    while(low<=high){
        mid=(low+high)/2;
        
        if(key==arr[mid]){
            pos=mid;
            break;
        }
        else if(key>arr[mid])   
            low=mid+1;
        else 
            high=mid-1;
    }

    if(pos!=-1)
        cout<<"Number found at index: "<<pos<<endl;
    else
        cout<<"Number not found"<<endl;
    return 0;
}
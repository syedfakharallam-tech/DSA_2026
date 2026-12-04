#include<iostream>
#include<string>
using namespace std;

//global variables initialization/declaration
const int default_values_size=5;
int init_size=0 , 
    *arr=new int[init_size],
    default_values[default_values_size]={2,3,4,5,6}, 
    num;
bool found;

//menu
void show_menu(){
    cout<<"\n1.Print values\n2.Add new value\n3.Delete value\n4.Exit\nEnter your choice: ";
}
//adds value to the arr
void addvalue(){
    cout<<"\nEnter the number you want to add: ";
    cin>>num;
    arr[init_size++]=num;
}
//removes values from the arr
void delvalue(){
    cout<<"\nEnter the number you want to delete: ";
    cin>>num;
    found=false;
    for(int i=0;i<init_size;i++){
        if(num==arr[i])
        found=true;
        if(found){
            arr[i]=arr[i+1];
        }
        
    }
    init_size--;

}
//print values stored in arr
void showvalues(){
    cout<<endl;
    for(int i=0;i<init_size;i++){
        cout;
        cout<<"    |---|\n["<<i<<"] | "<<arr[i]<<" | "<<&arr[i]<<"\n";
    }
    cout<<"    |---|"<<endl;  
}
//sets some default values to arr
void load_default_values(){
    for(int i=0;i<default_values_size;i++){
        arr[i]=default_values[i];
        init_size++;
    }
}

int main(){
    load_default_values();
    int choice;
    
    // choice=1;
    while(choice!=4){
        show_menu();
        cin>>choice;
        switch(choice){
            case 1:
                //prints values stored in arr
                showvalues();
                break;
            case 2:
                //add new value to arr
                addvalue();
                break;
            case 3:
                //delete an existing value in arr
                delvalue();
                break;
            default:
                if(choice!=4)
                    cout<<"Invalid choice!";
        }
    }
    cout<<"Program Terminating!\n";

}
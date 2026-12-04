#include<iostream>
using namespace std;
class Values{
    private:
        int *arr;
        int capacity;
        int size;
    public:
        Values(){
            capacity=0;
            arr=new int[capacity];
            
        }

        //adds value
        void addvalue(){
            cout<<"How many values you want to store(maximum 15): ";
            
            cin>>size;
            
            for(int i=0;i<size;i++){
                cout<<"Enter value "<<i+1<<": ";
                cin>>arr[i];
            }
        }

        void delvalue(){
            int value;
            bool found=false;
            cout<<"Enter value you want to delete: ";
            cin>>value;

            for(int i=0;i<size;i++){
                if(value==arr[i])//search value
                    found=true;
                if(found)
                    arr[i]=arr[i+1];
            }
            if(found)
                size--;
            else   
                cout<<"Not found in array!\n";
        }

        //display value
        void displayvalue(){
            cout<<"Array:-\n";
            for(int i=0;i<size;i++){
                cout<<arr[i]<<" ";
            }


        }

        void getlength(){
            cout<<"Length of array is: "<<size<<endl;
        }

};

int main(){

    Values values;

    values.addvalue();
    values.displayvalue();
    values.getlength();
    values.delvalue();
    values.displayvalue();
    values.getlength();

}
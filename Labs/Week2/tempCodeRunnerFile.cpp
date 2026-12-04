#include<iostream>
using namespace std;
int main(){
    int total_marks=0,highest,lowest,n,number,index;
    cout<<"How many marks you want to enter: ";
    cin>>n;
    int* marks=new int[n];
    for(int i=0;i<n;i++){
        cout<<"Enter marks of student "<<i+1<<": ";
        cin>>marks[i];
    }

    lowest=marks[0];
    highest=marks[0];

    cout<<"\nStudents marks:-"<<endl;
    for(int i=0;i<n;i++){
        cout<<marks[i]<<" ";
        if(lowest>marks[i]) lowest=marks[i];
        if(highest<marks[i]) highest=marks[i];
        total_marks+=marks[i];
    }

    cout<<"\nEnter the number you want to search: ";
    cin>>number;
    for(int i=0;i<n;i++)
        if(marks[i]==number) 
            index=i;
    cout<<"Marks found at index "<<index<<endl;

    
    

    cout<<"\n----- STATISTICS -----"<<endl;
    cout<<"Highest marks: "<<highest
        <<"\nLowest marks: "<<lowest
        <<"\nAverage marks: "<<total_marks/n<<endl;

    delete[] marks;

    
}
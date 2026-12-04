#include<iostream>
using namespace std;
int main(){
    const int size=5;
    int unsorted[size]={2,1,4,3,5},sorted[size]={},min=unsorted[0],max=unsorted[0],last_index_of_sorted=0;
    bool found_in_sorted;

    for(int i=0;i<size;i++){
        found_in_sorted=false;
        //finds the minimum in unsorted array
        for(int j=0;j<size;j++){
            if(min>unsorted[j]&&) 
                min=unsorted[j];
        }
        //checks if number is found in sorted
        for(int num:sorted){
            if(min=num)
                found_in_sorted=true;
        }

        if(!found_in_sorted)
            sorted[last_index_of_sorted++]=min;
    }
    for(int num: sorted){
        cout<<num<<" ";
    }

}

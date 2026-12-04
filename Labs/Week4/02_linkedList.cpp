#include<iostream>
using namespace std;
struct node{
    int data;
    node* next;
};
int main(){
    node* one=new node();
    node* two=new node();
    node* three=new node();
    node* four=new node();
    node* five=new node();

    one->next=two;
    two->next=three;
    three->next=four;
    four->next=five;

    cout<<one<<endl;
    cout<<two<<endl;
    cout<<three<<endl;
    cout<<four<<endl;
    cout<<five<<endl;

    cout<<two-one<<endl;
    
}
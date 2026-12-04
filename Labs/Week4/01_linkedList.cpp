#include<iostream>
using namespace std;
struct node{
    int data;
    node* next;
};
int main(){
    node* first = new node();
    node* second = new node();
    node* third=new node();
    //head the indicates starting point

    node* head= first;

    first->data=10;
    first->next=second;

    second->data=21;
    
    

    node* current=NULL;
    current=head;
    cout<<"---------------\n";
    while(current!=NULL){
        cout<<current->data<<endl;
        current=current->next;
    }
    current=head;

    while(current->next!=NULL){
        current=current->next;
    }
    
    current->next=third;
    third->data=30;
    current=head;
    cout<<"---------------\n";
    while(current!=NULL){
        cout<<current->data<<endl;
        current=current->next;
    }
    
    current=head;
    while(current!=NULL){
        if(current->next!=NULL && current->next->data==21){
            node* temp=current->next;
            current->next=current->next->next;
            delete temp;
            break;

        }
        current=current->next;
            
        
    }
    current=head;
    cout<<"---------------\n";
    while(current!=NULL){
        cout<<current->data<<endl;
        current=current->next;
    }

    current=head;
    node* newnode=new node();
    newnode->data=20;

    while(current!=NULL){
        if(current->next!=NULL && current->next->data==30){
            newnode->next=current->next;
            current->next=newnode;
            break;
        }
        current=current->next;
    }
    
    current=head;
    cout<<"---------------\n";
    while(current!=NULL){
        cout<<current->data<<endl;
        current=current->next;
    }
    
    node* newnode2=new node();
    newnode2->data=5;
    newnode2->next=head;

    head=newnode2;
    
    current=head;
    cout<<"---------------\n";
    while(current!=NULL){
        cout<<current->data<<endl;
        current=current->next;
    }
    
    node* temp= head;
    head=head->next;
    delete temp;
    
    current=head;
    cout<<"---------------\n";
    while(current!=NULL){
        cout<<current->data<<endl;
        current=current->next;
    }
    
    //finds the last
    current =head;
    while(current!=NULL){
        if(current->next->next=NULL){
            node* temp=current->next;
            current->next=current->next->next;
            delete temp;
            break;
        }
        current=current->next;
    }
    cout<<current->data;
    
    current=head;
    cout<<"---------------\n";
    while(current!=NULL){
        cout<<current->data<<endl;
        current=current->next;
    }
}
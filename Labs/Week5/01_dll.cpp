#include<iostream>
using namespace std;
struct node{
    int data;
    node* prv;
    node* next;
};

class Node{
    private: 
        node* head=NULL;
        node* tail=NULL;
        node* current=NULL;
    public:
        void addData(){
            cout<<"How many nodes you want to create: ";
            int n;cin>>n;
            for(int i=0;i<n;i++){
                node* newnode=new node();
                cout<<"Enter data for node"<<i+1<<" : ";
                cin>>newnode->data;
                if(head==NULL){
                    head=newnode;
                    tail=newnode;
                }
                else{
                    current=head;
                    while(current->next!=NULL)
                        current=current->next;
                    
                    current->next=newnode;
                    newnode->prv=current;
                    tail=newnode;
                }
                cout<<"New node added\n";
            }
        }

        void display(){
            cout<<"List (head to tail):-\n";
            current=head;
            while(current!=NULL){
                cout<<"data: "<<current->data<<" ";
                current=current->next;
            }
        }
        void display_backward(){
            cout<<"List (tail to head):-\n";
            current=tail;
            while(current!=NULL){
                cout<<"data: "<<current->data<<" ";
                current=current->prv;
            }
        }
    };

int main(){
    Node list;
    list.addData();
    list.display();
    list.display_backward();
    



}
#include<iostream>
using namespace std;
struct node{
    int data;
    node* next;
    node(int value):data(value),next(NULL){}
};
class Queue{
    private:
        node* front;
        node* rear;
        int count;
    public:
        Queue(){
            front=NULL;
            rear=NULL;
            count=0;
        }

        void inqueue(int value){
            node* newnode=new node(value);
            if(front==NULL){
                front=newnode;
                rear=newnode;
                front->next=rear;
            }else{
                rear->next=newnode;
                rear=newnode;

            }
            count++;
        }

        void dequeue(){
            node* temp=front;
            front=front->next;
            cout<<temp->data<<" removed from queue"<<endl;
            delete temp;
            count--;
        }

        void display(){
            node* current=front;
            while(current!=NULL){
                cout<<current->data<<(current==front? " [Front]":"")<<(current==rear? " [Rear]":"")<<endl;
                current=current->next;
            }
        }

        void sort(){
            node* last_swapped=NULL;
            for(int i=0;i<count-1;i++){
                node*current=front;
                bool swapped=false;
                while(current->next!=last_swapped){
                    if(current->data>current->next->data){
                        int temp=current->next->data;
                        current->next->data=current->data;
                        current->data=temp;
                        swapped=true;
                    }
                    current=current->next;
                }
                if(!swapped)
                    break;
                last_swapped=current;

            }
            cout<<"Stack sorted."<<endl;
        }
};

int main(){
    Queue q;
    q.inqueue(10);
    q.inqueue(30);
    q.inqueue(20);
    q.inqueue(50);
    q.inqueue(60);
    q.inqueue(40);
    q.display();
    q.dequeue();
    q.display();
    q.sort();
    q.display();
    
}
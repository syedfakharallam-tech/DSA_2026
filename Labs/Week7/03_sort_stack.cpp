#include<iostream>
using namespace std;
struct node{
    int data;
    node* next=NULL;
};

class Stack{
    private:
        node* top;
        int count;
    public:
        Stack(){
            top=NULL;
            count=0;
        }

        void push(int value){
            node* newnode=new node();
            newnode->data=value;
            if(top==NULL)
                top=newnode;
            else{
                newnode->next=top;
                top=newnode;
            }
            count++;
            cout<<value<<" Added to stack"<<endl;
        }

        void pop(){
            node* temp=top;
            top=top->next;
            cout<<temp->data<<" Removed from stack"<<endl;
            delete temp;
            count--;
        }

        void display(){
            node* current=top;
            cout<<"Stack:"<<endl;
            while(current!=NULL){
                cout<<current->data<<(current==top? " [Top]":"")<<endl;
                current=current->next;
            }
        }

        int topData(){
            return top->data;
        }

        int size(){
            return count;
        }

        void sort(){
            node* last_swapped=NULL;
            for(int i=0;i<count-1;i++){
                node*current=top;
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
    Stack stack;
    cout<<"How many values you want to push: ";int n;cin>>n;
    for(int i=0;i<n;i++){
        cout<<"Enter number: ";
        int number;
        cin>>number;
        stack.push(number);
    }

    stack.display();
    stack.sort();
    stack.display();
    stack.pop();
    stack.display();

    
}

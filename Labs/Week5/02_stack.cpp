#include<iostream>
using namespace std;
struct node{
    int data;
    node* prev;
    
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

        bool stack_is_empty(){
            return top==NULL;
        }

        void push(int value){
            node* newnode= new node();
            newnode->data=value;
            
            newnode->prev=top;
            top=newnode;
            count++;
            cout<<value<<" is pushed to stack\n";
        }

        void pop(){
            if(!stack_is_empty()){
                node* temp=top;
                top=top->prev;
                cout<<temp->data<<" is popped from the stack\n";
                delete temp;
                count--;
            }else cout<<"Stack is empty\n";
        }

        int topdata(){
            if(!stack_is_empty())
                return top->data;
        }

        int size(){
            return count;
        }

        

    
    

    
};

int main(){
    Stack stack;
    stack.push(10);
    cout<<"size is "<<stack.size()<<endl;
    stack.push(20);
    cout<<"size is "<<stack.size()<<endl;
    stack.push(30);
    
    cout<<"Top is "<<stack.topdata()<<endl;
    cout<<"size is "<<stack.size()<<endl;
    stack.pop();
    cout<<"size is "<<stack.size()<<endl;
    cout<<"Top is "<<stack.topdata()<<endl;

}
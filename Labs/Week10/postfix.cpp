#include<iostream>
using namespace std;
struct node{
    char data;
    node* next;
    node(char d):  data(d),next(nullptr){}
};

class Stack{
    private:
        node* top;
        node* bottom;
    public:
        Stack(){
            top=NULL;
        }

        void push(char data){
        
            node* newnode=new node(data);
            if(top==NULL)
                top=newnode;
                
            else{
                newnode->next=top;
                top=newnode;
            }
        
        }
        
        void display(){
            node* current=top;
            string str=nullptr;
            while(current!=NULL){
                current->data;
                current=current->next;
            }
        }
};




int main(){
    Stack stack,op;
    cout<<"Enter the expression: ";
    string exp;cin>>exp;
    cout<<"Stack\tOutput"<<endl;
    for(char c:exp){
        if(c=='(' || c=='+' || c==')')
            stack.push(c);
        else
            op.push(c);
        stack.display();
        cout<<"\t";
        op.display();            
        cout<<endl;        
    }
    
}

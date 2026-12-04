#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
};

class StudentLinkedList{
    private: 
        Node* head;
        int count;
    public:
        StudentLinkedList(){
            head=NULL;
            count=0;

        }
        //insert at the end
        void append(int value){
            Node* newnode=new Node();
            newnode->data=value;

            if(head==NULL)
                head=newnode;
            else{
                Node* current=head;
                while(current->next!=NULL)
                    current=current->next;
                
                current->next=newnode;
            }
            cout<<value<<" added to list\n";
            count++;
        }

        //display list
        void display(){
            Node* current=head;
            while(current!=NULL){
                cout<<current->data<<" ";
                current=current->next;
            }cout<<endl;
        }

        //insert at given position
        void insert(int position,int value){
            if(position<=count){
                Node* newnode= new Node();
                newnode->data=value;
                if(position==1){
                    newnode->next=head;
                    head=newnode;
                }else{
                    Node* current=head;
                    for(int i=1;i<position-1;i++)
                        current=current->next;
                    newnode->next=current->next;
                    current->next=newnode;
                }
                count++;
                cout<<"After insert (position "<<position<<", value "<<value<<"): ";
                display();

            }else cout<<"Invalid postion\n";
        }

        //remove node at given postion
        void remove(int position){
            if(position<=count){
                Node* temp=NULL;
                if(position==1){
                    temp=head;
                    head=head->next;
                }else{
                    Node* current=head;
                    for(int i=1;i<position-1;i++)
                        current=current->next;
                    temp=current->next;
                    current->next=temp->next;

                }
                cout<<temp->data<<" removed from the list\n";
                delete temp;
                cout<<"After delete (position "<<position<<"): ";
                count--;
                display();

            }else cout<<"Invalid position."<<endl;
            

        }

        //search from the list and return position
        int search(int value){
            int position=1;
            Node* current=head;
            while(current!=NULL){
                if(current->data==value)
                    return position; 
                current=current->next;
                position++;
            }
            return -1;
        }
        //display seach position
        void displayPosition(int value){
            int position=search(value);
            if(position==-1)
                cout<<value<<" not found in the list."<<endl;
            else 
                cout<<value<<" found at the position "<<position<<endl;

        }

        //release memory
        void releaseMemory(){
            Node* current=head;
            while(current!=NULL){
                Node* temp=current;
                current=current->next;
                delete temp;
            }
        }
};

int main(){
    StudentLinkedList list;
    list.append(101);
    list.append(102);
    list.append(103);
    list.append(104);
    list.append(105);

    cout<<"Original list: ";list.display();
    list.insert(1,106);
    list.insert(3,888);
    list.remove(2);
    list.displayPosition(105);
    list.displayPosition(106);

    list.releaseMemory();
    cout<<"Memory released successfully."<<endl;
}


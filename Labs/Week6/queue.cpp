#include<iostream>
using namespace std;
const int SIZE=5;
class Queue{
    private:
        int queue[SIZE],rear,front;
    public:
        Queue(){
            rear=-1;
            front=-1;
        }

        bool isFull(){
            return rear==SIZE-1;
        }

        bool isEmpty(){
            return rear<front || rear==-1;
        }

        void inqueue(int value){
            if(!isFull()){
                if(front==-1)
                    front=0;
                queue[++rear]=value;
                cout<<value<<" added to queue.\n";

            }else 
                cout<<"Queue is full\n";
            
        }

        void dequeue(){
            if(!isEmpty())
                cout<<queue[front++]<<" is removed\n";
            else
                cout<<"Queue is empty\n";
            
        }

        void display(){
            cout<<"QUEUE:- ";
            for(int i=front;i<=rear;i++)
                cout<<queue[i]<<" ";
            cout<<endl;
        }
    };

    int main(){
        Queue queue;

        queue.inqueue(10);
        queue.inqueue(20);
        queue.inqueue(30);
        queue.inqueue(30);
        queue.inqueue(30);
        queue.inqueue(30);
        queue.display();

        queue.dequeue();
        queue.display();
        
        queue.dequeue();
        queue.dequeue();
        queue.dequeue();
        queue.dequeue();
        queue.dequeue();
        queue.dequeue();
        queue.dequeue();
        
        
    }
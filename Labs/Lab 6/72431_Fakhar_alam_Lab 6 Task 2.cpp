// 72431 Syed Fakhar Alam
#include <iostream>
#include <string>
using namespace std;

class PrinterQueue {
    struct Node { int jobId; Node* next; };
    Node* front = nullptr;
    Node* rear = nullptr;
    int count = 0;
public:
    ~PrinterQueue() {
        while (front) { Node* p = front; front = front->next; delete p; }
    }
    void addJob(int id) {
        Node* p = new Node{id, nullptr};
        if (rear) rear->next = p; else front = p;
        rear = p;
        count++;
        cout << "Added Job ID: " << id << endl;
    }
    void processJob() {
        if (isEmpty()) return;
        Node* p = front;
        cout << "Processing Job ID: " << p->jobId << endl;
        front = front->next;
        if (!front) rear = nullptr;
        delete p;
        count--;
    }
    int peek() { return front ? front->jobId : -1; }
    bool isEmpty() { return front == nullptr; }
    int size() { return count; }
    void display() {
        cout << "Pending Jobs (Front to Rear):\n";
        for (Node* p = front; p; p = p->next) cout << p->jobId << " ";
        cout << endl;
    }
};
int main() {
    PrinterQueue queue;
    for (int i = 101; i <= 104; i++) queue.addJob(i);
    queue.display();
    queue.processJob();
    queue.processJob();
    queue.display();
    cout << "Front Job: " << queue.peek() << endl;
    cout << "Queue Size: " << queue.size() << endl;
    while (!queue.isEmpty()) queue.processJob();
    if (queue.isEmpty()) cout << "Queue is now empty.\n";
    cout << "All memory released successfully.\n";
}

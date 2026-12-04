// 72431 Syed Fakhar Alam
#include <iostream>
#include <string>
using namespace std;

struct Node { int data; Node* next; };
class StudentLinkedList {
    Node* head = nullptr;
public:
    ~StudentLinkedList() { while (head) remove(1); }
    void append(int value) {
        Node** p = &head;
        while (*p) p = &(*p)->next;
        *p = new Node{value, nullptr};
    }
    void insert(int position, int value) {
        if (position < 1) return;
        Node** p = &head;
        for (int i = 1; i < position; i++) {
            if (!*p) return;
            p = &(*p)->next;
        }
        *p = new Node{value, *p};
    }
    void remove(int position) {
        if (position < 1) return;
        Node** p = &head;
        for (int i = 1; i < position && *p; i++) p = &(*p)->next;
        if (!*p) return;
        Node* temp = *p;
        *p = temp->next;
        delete temp;
    }
    int search(int value) {
        int pos = 1;
        for (Node* p = head; p; p = p->next, pos++)
            if (p->data == value) return pos;
        return -1;
    }
    void display() {
        for (Node* p = head; p; p = p->next) cout << p->data << " ";
        cout << endl;
    }
};
int main() {
    {
        StudentLinkedList list;
        for (int i = 101; i <= 105; i++) list.append(i);
        cout << "Original List: "; list.display();
        list.insert(3, 999);
        cout << "After Insert: "; list.display();
        list.remove(2);
        cout << "After Delete: "; list.display();
        for (int roll : {103, 555}) {
            int pos = list.search(roll);
            cout << "Searching for " << roll << ": ";
            if (pos == -1) cout << "Not found\n";
            else cout << "Found at position " << pos << endl;
        }
    }
    cout << "All memory released successfully.\n";
}

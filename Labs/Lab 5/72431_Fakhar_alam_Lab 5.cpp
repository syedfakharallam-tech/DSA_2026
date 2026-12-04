// 72431 Syed Fakhar Alam
#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string url;
    Node* next;
    Node(string u, Node* n) : url(u), next(n) {}
};
class BrowserHistory {
    Node* head = nullptr;
    int count = 0;
public:
    ~BrowserHistory() {
        while (head) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
    void visit(string url) {
        head = new Node(url, head);
        count++;
        cout << "Visited: " << url << endl;
    }
    void back() {
        if (isEmpty()) return;
        Node* temp = head;
        cout << "Back button pressed. Removed: " << temp->url << endl;
        head = head->next;
        delete temp;
        count--;
    }
    string currentPage() { return head ? head->url : "No pages"; }
    bool isEmpty() { return head == nullptr; }
    int size() { return count; }
    void display() {
        cout << "History (Top to Bottom):\n";
        for (Node* p = head; p; p = p->next) cout << p->url << endl;
    }
};
int main() {
    BrowserHistory history;
    history.visit("google.com");
    history.visit("youtube.com");
    history.visit("github.com");
    history.visit("stackoverflow.com");
    history.display();
    history.back();
    history.display();
    cout << "Current Page: " << history.currentPage() << endl;
    cout << "History Size: " << history.size() << endl;
    while (!history.isEmpty()) history.back();
    if (history.isEmpty()) cout << "History is now empty.\n";
    cout << "All memory released successfully.\n";
}

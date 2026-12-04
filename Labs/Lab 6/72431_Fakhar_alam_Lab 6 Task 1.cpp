// 72431 Syed Fakhar Alam
#include <iostream>
#include <string>
using namespace std;

struct Product {
    int id;
    string name;
    double price;
    int quantity;
};
class Inventory {
    struct Node { Product data; Node* next; };
    Node* head = nullptr;
public:
    ~Inventory() {
        while (head) { Node* p = head; head = head->next; delete p; }
    }
    Product* search(int id) {
        for (Node* p = head; p; p = p->next)
            if (p->data.id == id) return &p->data;
        return nullptr;
    }
    void add(Product data) {
        if (search(data.id)) { cout << "Duplicate ID\n"; return; }
        Node** p = &head;
        while (*p) p = &(*p)->next;
        *p = new Node{data, nullptr};
    }
    static void print(const Product& p) {
        cout << p.id << " " << p.name << " " << p.price
             << " " << p.quantity << endl;
    }
    void display(bool low = false) {
        for (Node* p = head; p; p = p->next)
            if (!low || p->data.quantity < 10) print(p->data);
    }
    void update(int id, int quantity) {
        Product* p = search(id);
        if (p && quantity >= 0) p->quantity = quantity;
        else cout << "Invalid product or quantity\n";
    }
    void remove(int id) {
        Node** p = &head;
        while (*p && (*p)->data.id != id) p = &(*p)->next;
        if (!*p) { cout << "Not found\n"; return; }
        Node* temp = *p; *p = temp->next; delete temp;
    }
};
class Stack {
    struct Node { int id; Node* next; };
    Node* top = nullptr;
public:
    ~Stack() { while (top) { Node* p = top; top = top->next; delete p; } }
    void push(int id) { top = new Node{id, top}; }
    void pop() {
        if (!top) { cout << "Stack empty\n"; return; }
        Node* p = top; top = top->next;
        cout << "Removed: " << p->id << endl; delete p;
    }
    void display() {
        for (Node* p = top; p; p = p->next) cout << p->id << " ";
        cout << endl;
    }
};
class Queue {
    struct Node { int id; Node* next; };
    Node* front = nullptr;
    Node* rear = nullptr;
public:
    ~Queue() {
        while (front) { Node* p = front; front = front->next; delete p; }
    }
    void enqueue(int id) {
        Node* p = new Node{id, nullptr};
        if (rear) rear->next = p; else front = p;
        rear = p;
    }
    void dequeue() {
        if (!front) { cout << "Queue empty\n"; return; }
        Node* p = front; front = front->next;
        if (!front) rear = nullptr;
        cout << "Processed order: " << p->id << endl; delete p;
    }
    void display() {
        for (Node* p = front; p; p = p->next) cout << p->id << " ";
        cout << endl;
    }
};
int main() {
    Inventory inventory;
    Stack stock;
    Queue orders;
    int choice, id, quantity;
    Product p;
    Product items[5] = {{1,"Pen",20,15}, {2,"Book",200,8},
        {3,"Bag",900,12}, {4,"Pencil",10,5}, {5,"Eraser",15,20}};
    while (true) {
        cout << "\nINVENTORY MANAGEMENT SYSTEM\n"
             << "1. Add Product\n2. Display Products\n3. Search Product\n"
             << "4. Update Stock\n5. Delete Product\n6. Low-Stock Products\n"
             << "7. Add Stock Operation\n8. Remove Last Stack Operation\n"
             << "9. Display Stack\n10. Add Order\n11. Process Order\n"
             << "12. Display Queue\n13. Demonstrate Array\n14. Exit\n"
             << "Enter your choice: ";
        if (!(cin >> choice) || choice == 14) break;
        switch (choice) {
        case 1:
            cout << "ID: "; cin >> p.id;
            cout << "Name: "; getline(cin >> ws, p.name);
            cout << "Price and quantity: "; cin >> p.price >> p.quantity;
            if (p.price >= 0 && p.quantity >= 0) inventory.add(p);
            break;
        case 2: inventory.display(); break;
        case 3: {
            cout << "ID: "; cin >> id;
            Product* found = inventory.search(id);
            if (found) Inventory::print(*found);
            else cout << "Not found\n";
            break;
        }
        case 4:
            cout << "ID and new quantity: "; cin >> id >> quantity;
            inventory.update(id, quantity); break;
        case 5: cout << "ID: "; cin >> id; inventory.remove(id); break;
        case 6: inventory.display(true); break;
        case 7: cout << "Product ID: "; cin >> id; stock.push(id); break;
        case 8: stock.pop(); break;
        case 9: stock.display(); break;
        case 10: cout << "Order ID: "; cin >> id; orders.enqueue(id); break;
        case 11: orders.dequeue(); break;
        case 12: orders.display(); break;
        case 13: for (const Product& item : items) Inventory::print(item); break;
        default: cout << "Invalid choice\n";
        }
        if (!cin) break;
    }
}

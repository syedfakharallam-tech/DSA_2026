// 72431 Syed Fakhar Alam
#include <iostream>
#include <string>
using namespace std;

class StudentList {
    int rollNumbers[10], size = 0;
public:
    int getLength() { return size; }
    void add(int roll) { if (size < 10) rollNumbers[size++] = roll; }
    void insert(int position, int roll) {
        if (size == 10 || position < 1 || position > size + 1) return;
        for (int i = size; i >= position; i--)
            rollNumbers[i] = rollNumbers[i-1];
        rollNumbers[position-1] = roll;
        size++;
    }
    void deleteElement(int position) {
        if (position < 1 || position > size) return;
        for (int i = position-1; i < size-1; i++)
            rollNumbers[i] = rollNumbers[i+1];
        size--;
    }
    int search(int roll) {
        for (int i = 0; i < size; i++)
            if (rollNumbers[i] == roll) return i+1;
        return -1;
    }
    void display() {
        for (int i = 0; i < size; i++) cout << rollNumbers[i] << " ";
        cout << "\nLength: " << size << endl;
    }
};
int main() {
    StudentList list;
    int n, roll, pos;
    cout << "STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout << "How many students do you want to add? ";
    if (!(cin >> n) || n < 0 || n > 10) return 0;
    for (int i = 0; i < n; i++) {
        cout << "Enter roll number: ";
        cin >> roll;
        list.add(roll);
    }
    list.display();
    cout << "Enter position to delete: "; cin >> pos;
    list.deleteElement(pos);
    cout << "After Delete: "; list.display();
    cout << "Enter roll number to search: "; cin >> roll;
    pos = list.search(roll);
    if (pos == -1) cout << "Roll number not found\n";
    else cout << "Roll number found at position: " << pos << endl;
    cout << "Enter position to insert: "; cin >> pos;
    cout << "Enter roll number to insert: "; cin >> roll;
    list.insert(pos, roll);
    cout << "After Insert: "; list.display();
    cout << "Final Length of List: " << list.getLength() << endl;
}

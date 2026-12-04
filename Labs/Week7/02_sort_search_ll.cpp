#include <iostream>
using namespace std;
struct node
{
    int data = 0;
    node *next = NULL;
};

class List
{
private:
    node *head;
    int count;

public:
    List()
    {
        head = NULL;
        count = 0;
    }

    void insert()
    {
        cout << "How many numbers you want to enter: ";
        int n;
        cin >> n;
        for (int i = 0; i < n; i++)
        {
            node *newnode = new node();
            cout << "Enter number " << i + 1 << " : ";
            cin >> newnode->data;
            if (head == NULL)
                head = newnode;

            else
            {
                node *current = head;
                while (current->next != NULL)
                    current = current->next;
                current->next = newnode;
            }
            count++;
        }
    }

    

    void sortList()
    {
        node *last_sorted = NULL;
        for (int i = 0; i < count - 1; i++)
        {
            bool swapped = false;
            node *current = head;
            while (current->next != last_sorted)
            {
                if (current->data > current->next->data)
                {
                    int temp = current->next->data;
                    current->next->data = current->data;
                    current->data = temp;
                    swapped = true;
                }
                current = current->next;
            }

            if (!swapped)
                break;
            last_sorted = current;
        }
    }

    void display()
    {
        node *current = head;
        while (current != NULL)
        {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }

    void cleanMemory()
    {
        while (head != NULL)
        {
            node *temp = head;
            head = head->next;
            delete temp;
        }
    }

    

    
};

main()
{
    List list;

    list.insert();
    list.display();
    list.sortList();
    list.display();
    
    
}
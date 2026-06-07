#include <iostream>
#include <limits>
#include <functional>
using namespace std;

struct Node
{
    int data;
    Node* next;
    Node() : data(0), next(nullptr) {}
    Node(int d) : data(d), next(nullptr) {}
    Node(int d, Node* n) : data(d), next(n) {}
};

class LinkedList
{
private:
    Node* head;
    Node* tail;
public:
    LinkedList() : head(nullptr), tail(nullptr) {}

    void addNode(int val)
    {
        Node* newNode = new Node(val);
        if (!head)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = tail->next;
        }
    }

    void insertAt(int pos, int val)
    {
        if (pos == 0)
        {
            Node* newNode = new Node(val, head);
            head = newNode;
            if (!tail) tail = newNode;
            return;
        }

        Node* curr = head;
        for (int i = 0; curr && i < pos - 1; i++)
        {
            curr = curr->next;
        }

        if (!curr) 
        {
            cout << "Position out of range\n";
            return;
        }

        Node* newNode = new Node(val, curr->next);
        curr->next = newNode;

        if (curr == tail)
        {
            tail = newNode;
        }
    }


    bool searchVal(int val)
    {
        if (!head) return false;
        Node* curr = head;
        while (curr)
        {
            if (val == curr->data) return true;
            curr = curr->next;
        }
        return false;
    }

    void deleteNodeFromTail()
    {
        if (!head) return;

        if (head == tail)
        {
            delete head;
            head = tail = nullptr;
            return;
        }

        Node* curr = head;
        while (curr->next != tail)
        {
            curr = curr->next;
        }

        delete tail;
        tail = curr;
        tail->next = nullptr;
    }

    void deleteNodeFromHead()
    {
        if (!head) return;

        if (head == tail)
        {
            delete head;
            head = tail = nullptr;
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;
        temp = nullptr;
    }


    void reverseList()
    {
        if (!head || !head->next) return;
        
        Node* prev = nullptr;
        Node* curr = head;
        Node* next = nullptr;

        tail = head;

        while (curr)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        head = prev;
    }

    void display()
    {
        for (Node* curr = head; curr; curr = curr->next)
        {
            cout << curr->data << " ";
        }
    }

    Node* getMiddle(Node* head)
    {
        if (!head) return head;
        Node* slow = head;
        Node* fast = head->next;

        while (fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
        }

        return slow;
    }

    Node* mergeTwoLists(Node* a, Node* b)
    {
        Node dummy;
        Node* tail = &dummy;
        dummy.next = nullptr;

        while (a && b)
        {
            if (a->data <= b->data)
            {
                tail->next = a;
                a = a->next;
            }
            else
            {
                tail->next = b;
                b = b->next;
            }
            tail = tail->next;
        }

        tail->next = (a ? a : b);

        return dummy.next;
    }

    Node* mergeSortRec(Node* head)
    {
        if (!head || !head->next) return head;
        
        Node* mid = getMiddle(head);
        Node* right = mid->next;
        mid->next = nullptr;

        Node* leftSorted = mergeSortRec(head);
        Node* rightSorted = mergeSortRec(right);

        return mergeTwoLists(leftSorted, rightSorted);
    }

    Node* mergeSort()
    {
        head = mergeSortRec(head);

        tail = head;
        while (tail && tail->next)
        {
            tail = tail->next;
        }

        return head;
    }


    ~LinkedList()
    {
        Node* curr = head;
        while (curr)
        {
            Node* next = curr->next;
            delete curr;
            curr = next;
        }
        head = tail = nullptr;
    }
};

void menu()
{
    LinkedList list;
    int choice;

    while (true)
    {
        cout << "\n=== Linked List Menu ===\n";
        cout << "1. Add node (push back)\n";
        cout << "2. Insert at position\n";
        cout << "3. Search value\n";
        cout << "4. Delete from head\n";
        cout << "5. Delete from tail\n";
        cout << "6. Reverse list\n";
        cout << "7. Display list\n";
        cout << "8. Merge sort list\n";
        cout << "9. Exit\n";
        cout << "Enter choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice)
        {
        case 1:
        {
            int val;
            cout << "Enter value to add: ";
            if (!(cin >> val))
            {
                cout << "Invalid value input.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
            else
            {
                list.addNode(val);
            }
            break;
        }

        case 2:
        {
            int pos, val;
            cout << "Enter position (0-based): ";
            if (!(cin >> pos))
            {
                cout << "Invalid position input.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }
            cout << "Enter value to insert: ";
            if (!(cin >> val))
            {
                cout << "Invalid value input.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }
            if (pos < 0)
            {
                cout << "Position cannot be negative.\n";
            }
            else
            {
                list.insertAt(pos, val);
            }
            break;
        }

        case 3:
        {
            int val;
            cout << "Enter value to search: ";
            if (!(cin >> val))
            {
                cout << "Invalid value input.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
            else
            {
                cout << (list.searchVal(val) ? "Found\n" : "Not found\n");
            }
            break;
        }

        case 4:
            list.deleteNodeFromHead();
            break;

        case 5:
            list.deleteNodeFromTail();
            break;

        case 6:
            list.reverseList();
            break;

        case 7:
            cout << "List: ";
            list.display();
            cout << "\n";
            break;

        case 8:
            list.mergeSort();
            cout << "List sorted using merge sort.\n";
            break;

        case 9:
            return;

        default:
            cout << "Invalid choice. Please select a valid option.\n";
            break;
        }
    }
}

int main()
{
    menu();
    
    return 0;
}
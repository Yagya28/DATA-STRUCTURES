
#include <iostream>
using namespace std;

class CircularList {
private:
    struct Node {
        int data;
        Node* next;
    };

    Node* tail;

public:
    // Constructor
    CircularList() {
        tail = NULL;
    }

    // Check whether list is empty
    bool empty() {
        return tail == NULL;
    }

    // Insert at the end
    void add(int x) {
        Node* newNode = new Node;
        newNode->data = x;

        if (tail == NULL) {
            newNode->next = newNode;
            tail = newNode;
        }
        else {
            newNode->next = tail->next;
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Insert at the beginning
    void addFront(int x) {
        Node* newNode = new Node;
        newNode->data = x;

        if (tail == NULL) {
            newNode->next = newNode;
            tail = newNode;
        }
        else {
            newNode->next = tail->next;
            tail->next = newNode;
        }
    }

    // Delete from the beginning
    void removeFront() {
        if (tail == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* first = tail->next;

        if (first == tail) {
            tail = NULL;
        }
        else {
            tail->next = first->next;
        }

        delete first;
    }

    // Delete from the end
    void removeBack() {
        if (tail == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* temp = tail;

        if (tail->next == tail) {
            tail = NULL;
            delete temp;
            return;
        }

        Node* current = tail->next;

        while (current->next != tail) {
            current = current->next;
        }

        current->next = tail->next;
        tail = current;

        delete temp;
    }

    // Search for an element
    bool search(int x) {
        if (tail == NULL) {
            return false;
        }

        Node* current = tail->next;

        do {
            if (current->data == x) {
                return true;
            }

            current = current->next;

        } while (current != tail->next);

        return false;
    }

    // Display list
    void display() {
        if (tail == NULL) {
            cout << "Empty List\n";
            return;
        }

        Node* current = tail->next;

        do {
            cout << current->data << " ";
            current = current->next;
        } while (current != tail->next);

        cout << endl;
    }

    // Destructor
    ~CircularList() {
        while (!empty()) {
            removeFront();
        }
    }
};

int main() {
    CircularList list;

    list.add(10);
    list.add(20);
    list.add(30);

    list.addFront(5);

    cout << "Circular Linked List: ";
    list.display();

    if (list.search(20)) {
        cout << "20 found\n";
    }
    else {
        cout << "20 not found\n";
    }

    list.removeFront();
    list.removeBack();

    cout << "After deletion: ";
    list.display();

    return 0;
}

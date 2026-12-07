
#include <iostream>
using namespace std;

class DLinkedList {
private:
    struct Node {
        int data;
        Node* prev;
        Node* next;
    };

    Node* header;
    Node* trailer;

public:
    // Constructor
    DLinkedList() {
        header = new Node;
        trailer = new Node;

        header->prev = NULL;
        header->next = trailer;

        trailer->prev = header;
        trailer->next = NULL;
    }

    // Check whether list is empty
    bool empty() {
        return header->next == trailer;
    }

    // Insert at beginning
    void addFront(int x) {
        Node* newNode = new Node;
        newNode->data = x;
        
        newNode->prev = header;
        newNode->next = header->next;

        header->next->prev = newNode;
        header->next = newNode;
    }

    // Insert at end
    void addBack(int x) {
        Node* newNode = new Node;
        newNode->data = x;

        newNode->prev = trailer->prev;
        newNode->next = trailer;

        trailer->prev->next = newNode;
        trailer->prev = newNode;
    }

    // Delete from beginning
    void removeFront() {
        if (empty()) {
            cout << "List is empty\n";
            return;
        }

        Node* p = header->next;

        header->next = p->next;
        p->next->prev = p->prev;

        delete p;
    }

    // Delete from end
    void removeBack() {
        if (empty()) {
            cout << "List is empty\n";
            return;
        }

        Node* p = trailer->prev;

        trailer->prev = p->prev;
        p->prev->next = p->next;

        delete p;
    }

    // Forward traversal
    void displayForward() {
        Node* temp = header->next;

        while (temp != trailer) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    // Backward traversal
    void displayBackward() {
        Node* temp = trailer->prev;

        while (temp != header) {
            cout << temp->data << " ";
            temp = temp->prev;
        }

        cout << endl;
    }

    // Destructor
    ~DLinkedList() {
        while (!empty()) {
            removeFront();
        }

        delete header;
        delete trailer;
    }
};

int main() {
    DLinkedList list;

    list.addFront(20);
    list.addFront(10);
    list.addBack(30);
    list.addBack(40);

    cout << "Forward: ";
    list.displayForward();

    cout << "Backward: ";
    list.displayBackward();

    list.removeFront();
    list.removeBack();

    cout << "After deletion: ";
    list.displayForward();

    return 0;
}

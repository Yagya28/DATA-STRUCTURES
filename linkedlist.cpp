#include <iostream>

using namespace std;

class LinkedList {
    private:
        struct Node {
            int data;
            Node* next;
        };

    Node* head;
    
    public: 

        LinkedList() {
            head = NULL;
        }

        void AddFront(int value) {
            Node* newNode = new Node;

            newNode->data = value;
            newNode->next = head;

            head = newNode;
        }

        void DeleteFront() {
            if (head == NULL) {
                cout << "List is empty." << endl;
                return;
            }

            Node* old = head;
            head = head->next;

            delete old;
        }

        void AddLast(int value) {
            Node* newNode = new Node;

            newNode->data = value;
            newNode->next = NULL;

            if (head == NULL) {
                head = newNode;
                return;
            }

            Node* temp = head;

            while (temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newNode;
        }

        void removeLast() {
            if (head == NULL) {
                cout << "List is empty.";
                return;
            }

            Node* temp = head;
            Node* prev = NULL;

            while (temp->next != NULL) {
                prev = temp;
                temp = temp->next;
            }
            if (prev == NULL) {
                head = NULL;
            }
            else {
                prev->next = NULL;
            }
            delete temp;
        }

        void insertAt(int pos, int value) {
            if (pos < 1) {
                cout << "Invalid Position." << endl;
                return;
            }
            Node* newNode = new Node;

            newNode->data = value;
            newNode->next = NULL;

            if(pos == 1) {
                newNode->next = head;
                head = newNode;
                return;
            }

            Node* ptr = head;
            int count = 1;

            while (ptr != NULL && count < pos - 1) {
                ptr = ptr->next;
                count++;
            }

            if (ptr == NULL) {
                delete newNode;
                cout << "Invalid Position." << endl;
                return;
            }

            newNode->next = ptr->next;
            ptr->next = newNode;
        }

        void display() {

            Node* temp = head;
            while(temp != NULL) {
                cout << temp->data << " ";
                temp = temp->next;
            }
            cout << "\nNULL";
        }
        ~LinkedList() {
            while(head != NULL) {
                Node* temp = head;
                head = head->next;
                delete temp;
            }
        }

};


int main() {
    LinkedList list;
    list.AddFront(10);
    list.AddLast(30);
    list.insertAt(2, 20);
    list.DeleteFront();
    list.display();
    return 0;
}

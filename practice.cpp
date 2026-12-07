#include <iostream>

using namespace std;

class DoublyLinkedList {
    private:
        struct Node {
            int data;
            Node* prev;
            Node* next;
        };

        Node* header;
        Node* trailer;

    public:
        DoublyLinkedList() {
            header = new Node;
            trailer = new Node;

            header->prev = NULL;
            header->next = trailer;

            trailer->prev = header;
            trailer->next = NULL;
        }

        bool empty() {
            return header->next == trailer;
        }

        void insertBefore(int pos, int value){
            if (pos < 1) {
                cout << "invalid position\n";
                return;
            }

            Node* curr = header->next;
            int count = 1;

            while (curr != trailer && count < pos) {
                curr = curr->next;
                count++;
            }

            if (count < pos) {
                cout << "Position out of range\n";
                return;
            }

            Node* p = new Node;
            p->data = value;

            p->prev = curr->prev;
            p->next = curr;

            curr->prev->next = p;

            curr->prev = p;
        }

        void display() {
            Node *temp = header->next;

            while (temp != trailer) {
                cout << temp->data << " ";
                temp = temp->next;
            }
            cout << endl;
        }
        

};

int main() {
    DoublyLinkedList list;
    list.insertBefore(1, 10);
    list.insertBefore(2, 20);
    list.insertBefore(3, 30);
    list.display();
}
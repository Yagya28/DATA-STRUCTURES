#include <iostream>

using namespace std;

class LinkedStack {
    private:
        struct Node {
            int data;
            Node* next;
        };

        Node* topnode;
        int n;

    public:
        LinkedStack() {
            topnode = nullptr;
            n = 0;
        }

        bool empty() {
            return topnode == nullptr;
        }

        int size() {
            return n;
        }

        void push(int value) {
            Node* newNode = new Node;
            newNode->data = value;
            newNode->next = topnode;

            topnode = newNode;
            n++;
        }

        void pop() {
            if (empty()) {
                cout << "Stack underflow." << endl;
                return;
            }
            Node* temp = topnode;
            topnode = topnode->next;

            delete temp;
            n--;
        }

        int top() {
            if (empty()) {
                cout << "Stack is empty\n";
                return -1;
            }

            return topnode->data;
        }

        void display(){
            if (empty()) {
                cout << "Stack is empty\n";
                return;
            }

            Node* temp = topnode;

            while (temp != nullptr) {
                cout << temp->data << " ";
                temp = temp->next;
            }
        }

        ~LinkedStack() {
            while (!empty()) {
                pop();
            }
        }
};

int main() {
    LinkedStack stack;
    stack.push(10);
    stack.push(20);
    stack.push(30);
    stack.display();
    stack.pop();
    stack.top();
    stack.pop();
    stack.display();
}
#include <iostream>

using namespace std;

class Stack {
private:
    int* arr;
    int capacity;
    int topIndex;

public:
    // Constructor
    Stack(int size) {
        capacity = size;
        arr = new int[capacity];
        topIndex = -1;
    }

    // Check whether stack is empty
    bool empty() {
        return topIndex == -1;
    }

    // Return number of elements
    int size() {
        return topIndex + 1;
    }

    // Insert an element
    void push(int value) {
        if (topIndex == capacity - 1) {
            cout << "Stack Overflow\n";
            return;
        }

        topIndex++;
        arr[topIndex] = value;
    }

    // Remove the top element
    void pop() {
        if (empty()) {
            cout << "Stack Underflow\n";
            return;
        }

        topIndex--;
    }

    // Return the top element
    int peek() {
        if (empty()) {
            cout << "Stack is empty\n";
            return -1;
        }

        return arr[topIndex];
    }

    // Display stack from top to bottom
    void display() {
        if (empty()) {
            cout << "Stack is empty\n";
            return;
        }

        for (int i = topIndex; i >= 0; i--) {
            cout << arr[i] << endl;
        }
    }

    // Destructor
    ~Stack() {
        delete[] arr;
    }
};

int main() {
    Stack s(5);

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    cout << "Top element: " << s.peek() << endl;

    cout << "Stack size: " << s.size() << endl;

    cout << "Stack elements:\n";
    s.display();

    s.pop();

    cout << "After popping:\n";
    s.display();

    return 0;
}

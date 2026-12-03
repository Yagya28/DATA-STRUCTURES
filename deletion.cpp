#include <iostream>

using namespace std;

class ArrayOperations {
    private:
    int arr[100];
    int size;

    public:
    ArrayOperations(int a[], int n) {
        size = n;

        for (int i = 0; i < n; i++) {
            arr[i] = a[i];
        }
    }

    void deleteAt(int index) {
        if (index < 0 || index >= size) {
            cout << "Invalid Index." << endl;
            return;
        }

        if (size == 0) {
            cout << "Array is empty." << endl;
            return;
        }

        for (int i = index; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        size--;
    }

    void display() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    int values[] = {10, 20, 30, 30, 40, 50};
    int n = 6;

    ArrayOperations obj(values, n);
    cout << "Initial array: " << endl;
    obj.display();
    obj.deleteAt(3);

    cout << "New array: " << endl;
    obj.display();
    return 0;
}
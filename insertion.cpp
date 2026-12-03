#include <iostream>

using namespace std;

class ArrayOperations {
    private:
    int arr[100];
    int size;

    public:
    ArrayOperations(int a[], int n) {
        size = n;

        for(int i = 0; i < n; i++) {
            arr[i] = a[i];
        }
    }

    void insertAt(int index, int value) {
        if (size == 100) {
            cout << "Array is full." << endl;
            return;
        }

        if (index > size || index < 0) {
            cout << "Invalid Index." << endl;
            return;
        }

        for (int i = size - 1; i >= index; i--) {
            arr[i + 1] = arr[i];
        }

        arr[index] = value;
        size++;
    }
        void display() {
            for (int i = 0; i < size; i++) {
                cout << arr[i] << " ";
            }

            cout << endl;
        }
};

int main() {
    int values[] = {1,2,4,5,6};

    ArrayOperations obj(values, 5);

    cout << "Current array: " << endl;
    obj.display();

    obj.insertAt(2, 3);

    cout << "New array: " << endl;
    obj.display();

    return 0;
}
#include <iostream>

using namespace std;

class ArraySearch {
    int array[100];
    int size;

    public:
    ArraySearch(int arr[], int n) {
        size = n;

        for (int i = 0; i < n; i++) {
            array[i] = arr[i];
        }
    }

    int linearSearch(int key) {
        for (int i = 0; i < size; i++) {
            if (array[i] == key) {
                return i;
            }
        }
        return -1;
    }

    void display() {
        for (int i = 0; i < size; i++) {
            cout << array[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    int a[] = {1, 2, 4, 5, 6, 7, 8};

    int n = 7;

    ArraySearch obj(a, n);

    int key;

    cout << "Enter the element to search: ";
    cin >> key;

    int result = obj.linearSearch(key);

    cout << "Element " << key << " was found at index " << result << endl;
    return 0;
}
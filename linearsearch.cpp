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
    int n;
    cout << "Enter the number of elements: " << endl;
    cin >> n;

    int a[100];
    cout << "Enter " << n << " elements: " << endl;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    ArraySearch obj(a, n);
    
    int key;

    cout << "Enter the element to search: ";
    cin >> key;

    int result = obj.linearSearch(key);

    cout << "Element " << key << " was found at index " << result << endl;
    
    return 0;
}
#include <iostream>
using namespace std;

class ArraySearch {
    private:
    int array[100];
    int size;

    public:

    ArraySearch (int arr[], int n){
        size = n;

        for (int i = 0; i < n; i++) {
            array[i] = arr[i];
        }
    }

    int binarySearch(int first, int last, int key) {
        if (first > last) {
            return -1;
        }

        int middle = (first + last) / 2;

        if (array[middle] == key) {
            return middle;
        }

        else if (key < array[middle]) {
            return binarySearch(first, middle - 1, key);
        }

        else {
            return binarySearch(middle + 1, last, key);
        }
    }

    int search(int key) {
        return binarySearch(0, size - 1, key);
    }

};

int main() {
    int n; 
    int arr[100];
    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter " << n << " elements in ascending order: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    ArraySearch obj(arr, n);

    int key;

    cout << "Enter element to search: ";
    cin >> key;

    int result = obj.search(key);

    if (result != -1) {
        cout << "Element found at index " << result << endl;
    }
}
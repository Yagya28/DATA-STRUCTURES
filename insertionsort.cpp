#include <iostream>

using namespace std;

class InsertionSort {
    private:
    int arr[100];
    int size;

    public:
    InsertionSort(int a[], int n) {
        size = n;

        for (int i = 0; i < size; i++) {
            arr[i] = a[i];
        }
    }

    void sort() {
        for (int j = 1; j < size; j++) {
            int key = arr[j];

            int i = j - 1;

            while (i >= 0 && arr[i] > key) {
                arr[i + 1] = arr[i];
                i--;
            }

            arr[i + 1] = key;
        }
    }

    void display() {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    int a[] = {5, 4, 7, 6, 1};

    InsertionSort obj(a, 5);

    cout << "Before sorting: " << endl;
    obj.display();

    obj.sort();

    cout << "After sorting: " << endl;
    obj.display();
}
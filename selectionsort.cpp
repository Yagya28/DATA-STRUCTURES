#include <iostream>

using namespace std;

class SelectionSort {
    private: 
        int arr[100];
        int size;

    public:
        SelectionSort(int a[], int n) {
            size = n;

            for(int i = 0; i < n; i++) {
                arr[i] = a[i];
            }
        }

        void sort() {
            for (int j = 0; j < size - 1; j++) {
                int smallest = j;

                for (int i = j + 1; i < size; i++) {
                    if (arr[i] < arr[smallest]) {
                        smallest = i;
                }
            }
                int temp = arr[j];
                arr[j] = arr[smallest];
                arr[smallest] = temp;
            }
        }

        void display() {
            for (int i = 0; i < size; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
};

int main() {
    int a[] = {7, 6, 5, 4, 3, 2};
    
    SelectionSort obj(a, 6);

    cout << "Original Array: ";
    obj.display();

    obj.sort();

    cout << "Sorted Array: ";
    obj.display();

    return 0;
}
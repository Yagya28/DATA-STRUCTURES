
#include <iostream>
using namespace std;

class BubbleSort
{
private:
    int arr[100];
    int size;

public:
    BubbleSort(int a[], int n)
    {
        size = n;

        for (int i = 0; i < size; i++)
        {
            arr[i] = a[i];
        }
    }

    void sort()
    {
        for (int i = 1; i < size; i++)
        {
            for (int j = 0; j < size - i; j++)
            {
                if (arr[j] > arr[j + 1])
                {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    }

    void display()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main()
{
    int a[] = {8, 4, 6, 9, 2, 3, 1};

    BubbleSort obj(a, 7);

    cout << "Original array: ";
    obj.display();

    obj.sort();

    cout << "Sorted array: ";
    obj.display();

    return 0;
}

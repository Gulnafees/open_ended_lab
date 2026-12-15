#include <iostream>
using namespace std;

void heapify(int arr[], int n, int i, int choice)
{
    int best = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (choice == 1) // Min Heap
    {
        if (left < n && arr[left] < arr[best])
            best = left;
        if (right < n && arr[right] < arr[best])
            best = right;
    }
    else // Max Heap
    {
        if (left < n && arr[left] > arr[best])
            best = left;
        if (right < n && arr[right] > arr[best])
            best = right;
    }

    if (best != i)
    {
        int temp = arr[i];
        arr[i] = arr[best];
        arr[best] = temp;
        heapify(arr, n, best, choice);
    }
}

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid array size." << endl;
        return 0;
    }

    int *arr = new int[n];
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int choice;
    cout << "\n1. Min Heap" << endl;
    cout << "2. Max Heap" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice != 1 && choice != 2)
    {
        cout << "Invalid choice." << endl;
        delete[] arr;
        return 0;
    }

    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(arr, n, i, choice);
    }

    cout << "\nHeap Array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;
}

#include <iostream>
using namespace std;

int main()
{
    int rows, cols;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    if (rows <= 0 || cols <= 0)
    {
        cout << "Invalid array size." << endl;
        return 0;
    }

    int **arr = new int*[rows];
    for (int i = 0; i < rows; i++)
    {
        arr[i] = new int[cols];
    }

    cout << "\nEnter array elements:" << endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin >> arr[i][j];
        }
    }

    int row;
    cout << "\nEnter row number for sorting (0 to " << rows - 1 << "): ";
    cin >> row;

    if (row < 0 || row >= rows)
    {
        cout << "Invalid row number." << endl;
        for (int i = 0; i < rows; i++)
            delete[] arr[i];
        delete[] arr;
        return 0;
    }

    int choice;
    cout << "\n1. Ascending Order" << endl;
    cout << "2. Descending Order" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice != 1 && choice != 2)
    {
        cout << "Invalid choice." << endl;
        for (int i = 0; i < rows; i++)
            delete[] arr[i];
        delete[] arr;
        return 0;
    }

    // Bubble sort on columns, comparing values in the chosen row
    for (int i = 0; i < cols - 1; i++)
    {
        for (int j = 0; j < cols - i - 1; j++)
        {
            bool swapColumns = false;

            if (choice == 1 && arr[row][j] > arr[row][j + 1])
                swapColumns = true;
            if (choice == 2 && arr[row][j] < arr[row][j + 1])
                swapColumns = true;

            if (swapColumns)
            {
                for (int k = 0; k < rows; k++)
                {
                    int temp = arr[k][j];
                    arr[k][j] = arr[k][j + 1];
                    arr[k][j + 1] = temp;
                }
            }
        }
    }

    cout << "\nArray after sorting columns:" << endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }

    for (int i = 0; i < rows; i++)
    {
        delete[] arr[i];
    }
    delete[] arr;
    return 0;
}

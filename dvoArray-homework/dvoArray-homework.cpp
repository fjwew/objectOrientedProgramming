#include <iostream>
using namespace std;

const int maxRows = 100;

void printArr(int arr[maxRows][3], int& rows, int& columns)
{
    cout << "dvoArray" << endl;
    for (int i = 0; i < columns; i++)
    {
        for (int j = 0; j < rows; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

void fillArray(int arr[][3], int rows, int columns)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            arr[i][j] = rand() % 10;
        }
    }
}

void addRow(int arr[maxRows][3], int& rows, int& columns)
{
    if (rows >= maxRows) return;

    for (int i = rows; i > 0; i--)
    {
        for (int j = 0; j < columns; j++)
        {
            arr[i][j] = arr[i - 1][j];
        }
    }
    for (int j = 0; j < columns; j++)
    {
        arr[0][j] = j;
    }
    rows++;
}

void removeRowStart(int arr[maxRows][3], int& rows, int& columns)
{
    if (rows <= 0) return;

    for (int i = 0; i < rows - 1; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            arr[i][j] = arr[i + 1][j];
        }
    }
    rows--;
}

void removeRowPosition(int arr[maxRows][3], int& rows, int& columns, int position)
{
    if (position < 0 || position >= rows) return;

    for (int i = position; i < rows - 1; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            arr[i][j] = arr[i + 1][j];
        }
    }
    rows--;
}

void addRowStart(int arr[maxRows][3], int& rows, int& columns)
{
    if (rows >= maxRows) return;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            arr[i][j] = j;
        }
    }
    rows++;
}

int main()
{
    int rows(5); int columns(3);
    int arr[maxRows][3];
    fillArray(arr, rows, columns);
    printArr(arr, rows, columns);
    cout << endl;

    addRow(arr, rows, columns);
    printArr(arr, rows, columns);
    cout << endl;

    removeRowStart(arr, rows, columns);
    removeRowStart(arr, rows, columns);
    printArr(arr, rows, columns);
    cout << endl;

    removeRowPosition(arr, rows, columns, 3);
    removeRowPosition(arr, rows, columns, 1);
    printArr(arr, rows, columns);
    cout << endl;

    addRowStart(arr, rows, columns);
    printArr(arr, rows, columns);
    cout << endl;
}

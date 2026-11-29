#include <iostream>
using namespace std;

class Array
{
private:
    int size;
    long* arr;
public:
    // constructors
    Array()
    {
        arr = nullptr;
        size = 0;
    }
    Array(int size)
    {
        this->size = size;
        arr = new long[size]();
    }

    // destructors
    ~Array()
    {
        delete[]arr;
    }

    // methods
    // fill
    void fillRandom()
    {
        for (int i = 0; i < size; i++)
        {
            arr[i] = rand() % 50;
        }
    }
    
    void fillKeyboard()
    {
        int number;
        for (int i = 0; i < size; i++)
        {
            cout << "enter number -> "; cin >> number;
            arr[i] = number;
            cout << arr[i] << endl;
        }
    }
    
    // add elements
    void addElements(int size, int choice) // choice: 1 - random fill, 2 - manual fill
    {
        long* temp = new long[this->size + size];
        if (choice == 1)
        {
            for (int i = 0; i < this->size; i++)
            {
                temp[i] = arr[i];
            }
            for (int i = this->size; i < this->size+size; i++)
            {
                temp[i] = rand() % 20;
            }
        }
        if (choice == 2)
        {
            int number;
            for (int i = 0; i < this->size; i++)
            {
                temp[i] = arr[i];
            }
            for (int i = this->size; i < size; i++)
            {
                cout << "enter number -> "; cin >> number;
                temp[i] = number;
            }
        }
        this->size += size;
        delete[]arr;
        arr = temp;
    }

    // print array
    void printArray()
    {
        cout << "array:" << endl;
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // remove element
    void removeBIndex(int index)
    {
        if (index > size || index < 0)
        {
            cout << "no index" << endl;
            return;
        }
        long* temp{ new long[size-1] };
        for (int i = 0; i < index; i++)
        {
            temp[i] = arr[i];
        }
        for (int i = index; i < size; i++)
        {
            temp[i] = arr[i+1];
        }

        this->size--;
        delete[]arr;
        arr = temp;

    }

    void removeBValue(long value)
    {
        int index(0);
        bool bIndex = false;
        for (int i = 0; i < size; i++)
        {
            if (arr[i] == value)
            {
                index = i;
                bIndex = true;
                break;
            }
        }

        if (bIndex == false)
        {
            cout << "no element with this value was found" << endl;
            return;
        }
        else
        {
            long* temp{ new long[size - 1] };
            for (int i = 0; i < index; i++)
            {
                temp[i] = arr[i];
            }
            for (int i = index; i < size; i++)
            {
                temp[i] = arr[i + 1];
            }

            this->size--;
            delete[]arr;
            arr = temp;
        }

    }

    long findMin()
    {
        long value = arr[0];
        for (int i = 1; i < size; i++)
        {
            if (arr[i] < value)
                value = arr[i];
        }
        return value;
    }

    long findMax()
    {
        long value = arr[0];
        for (int i = 1; i < size; i++)
        {
            if (arr[i] > value)
                value = arr[i];
        }
        return value;
    }

};

int main()
{
    srand(time(0));

    Array arr(5);

    arr.fillRandom();
    arr.printArray();
    arr.addElements(5, 1);
    arr.printArray();
    arr.removeBIndex(1);
    arr.printArray();
    arr.removeBValue(4);
    arr.printArray();
    cout << endl;
    cout << "min element -> " << arr.findMin() << endl;
    cout << "max element -> " << arr.findMax() << endl;
}


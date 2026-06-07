#include <iostream>
using namespace std;

int hf(int key)
{
    return key % 10;
}

void insert(int* arr, int key)
{
    int index = hf(key);
    for (int i = 0; i < 10; i++)
    {
        if (arr[index] == INT_MIN)
        {
            arr[index] = key;
            break;
        }
        index = (index + 1) % 10;
    }
}

void show(int arr[])
{
    for (int i = 0; i < 10; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int arr[10];
    int vals[] = {602, 315, 129, 71, 44, 66, 93, 82, 49, 18};

    for (int i = 0; i < 10; i++)
    {
        arr[i] = INT_MIN;
    }

    for (int i = 0; i < 10; i++)
    {
        insert(arr, vals[i]);
    }

    show(arr);

    return 0;
}
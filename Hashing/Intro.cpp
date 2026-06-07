#include <iostream>
using namespace std;

class HashTable
{
private:
    static const int SIZE = 10;
    int arr[SIZE];

public:
    HashTable()
    {
        for (int i = 0; i < SIZE; i++)
        {
            arr[i] = 0;
        }
    }

    int hash(int value)
    {
        return abs(value) % SIZE;
    }

    void insert(int value)
    {
        int idx = hash(value);
        int start = idx;

        do
        {
            if (arr[idx] == 0 || arr[idx] == INT_MIN)
            {
                arr[idx] = value;
                return;
            }
            idx = (idx + 1) % SIZE;
        }
        while (idx != start);

        throw overflow_error("Hash Table Full!");
    }

    bool search(int value)
    {
        int idx = hash(value);
        int start = idx;

        do
        {
            if (arr[idx] == 0) // hit empty -> not found
                return false;
            if (arr[idx] == value)
                return true;
            idx = (idx + 1) % SIZE;
        }
        while (idx != start);

        return false;
    }

    void del(int value)
    {
        int idx = hash(value);
        int start = idx;

        do
        {
            if (arr[idx] == 0)
                return;
            if (arr[idx] == value)
            {
                arr[idx] = INT_MIN;
                return;
            }
            idx = (idx + 1) % SIZE;
        }
        while (idx != start);
    }

    void displayTable()
    {
        for (int i = 0; i < SIZE; i++)
        {
            if (arr[i] == 0)
                cout << "[0] ";
            else if (arr[i] == INT_MIN)
                cout << "[X] ";
            else
                cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    HashTable HT;
    HT.insert(5);
    HT.insert(15);
    HT.insert(25);
    HT.insert(78);
    HT.insert(12);

    HT.displayTable();

    cout << "Search 15: " << (HT.search(15) ? "Found" : "Not Found") << endl;

    HT.del(15);
    HT.displayTable();

    cout << "Search 15: " << (HT.search(15) ? "Found" : "Not Found") << endl;

    return 0;
}
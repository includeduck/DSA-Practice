#include <iostream>
using namespace std;

int iter = 0;

bool linearsearch(int value, int* arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        iter++;
        if (arr[i] == value)
        {
            cout << "Iterations: " << iter << endl;
            return true;
        }
    }
    cout << "Iterations: " << iter << endl;
    return false;
}

int main()
{
    int* arr = new int[10] {5, 2, 8, 1, 4, 5, 9, 2, 3, 7000};

    int sv { 7000 };
    if (linearsearch(sv, arr, 10))
    {
        cout << "\nYES!\n";
    }
    else
    {
        cout << "\nNAH!\n";
    }

    return 0;
}
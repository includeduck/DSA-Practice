#include <iostream>
#include <limits>
using namespace std;

bool binarySearch(int arr[], int N, int val, int lower, int upper)
{
    while (lower <= upper)
    {
        int mid = lower + (upper - lower) / 2;
        if (arr[mid] == val) return true;
        if (val < arr[mid]) upper = mid - 1;
        if (val > arr[mid]) lower = mid + 1;
    }
    return false;
}

int main()
{
    int Arr[7] = {1, 1, 2, 3, 4, 4, 5};

    cout << boolalpha;

    int N = sizeof(Arr) / sizeof(int);
    int SV = 5;
    int lower = 0;
    int upper = N - 1;

    cout << binarySearch(Arr, N, SV, lower, upper); // should output 'true'

    return 0;
}
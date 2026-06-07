#include <iostream>
#include <vector>
using namespace std;

vector<int> prefixSum(vector<int>& arr)
{
    vector<int> prefix(arr.size());
    prefix[0] = arr[0];
    for (int i = 1; i < arr.size(); i++)
    {
        prefix[i] = prefix[i - 1] + arr[i];
    }
    return prefix;
}

int main()
{
    vector<int> A = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    vector<int> B = prefixSum(A);

    for (int N : B)
    {
        cout << N << " ";
    }

    return 0;
}
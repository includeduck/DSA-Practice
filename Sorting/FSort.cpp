#include <bits/stdc++.h>
using namespace std;

void FuckSort(vector<int>& arr)
{ 
    int n = arr.size();
    long long fucks = 0;
    vector<bool> permission(n, false);
    
    while (!is_sorted(arr.begin(), arr.end())) {
        for (int i = 0; i < n; i++)
        {
            fucks++;
            if (rand() % 231 == 125) permission[i] = !permission[i];
        }
        bool allTrue = true;
        for (bool b : permission) if (!b) allTrue = false;
        if (allTrue) random_shuffle(arr.begin(), arr.end());
    }

    if (is_sorted(arr.begin(), arr.end())) cout << "Op: " << fucks;
}


int main()
{
    srand(time(0));
    vector<int> arr = {1, 4, 2, 1, 9, -3, -1, 9};
    FuckSort(arr);
}
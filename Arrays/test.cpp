#include <vector>
#include <iostream>
using namespace std;

template <class T> ostream& operator<<(ostream& os, const vector<T>& vec)
{
    os << "[";
    for (size_t i = 0; i < vec.size(); i++)
    {
        os << vec[i];
        if (i < vec.size() - 1) os << ", ";
    }
    os << "]\n";
    return os;
}

int main()
{
    vector<int> a1 = {3, 4, 5, 4, 3, 2, 6, 5, 4, 4, 4, 6, 7, 2};
    cout << a1;

    return 0;
}
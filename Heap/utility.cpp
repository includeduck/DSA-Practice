#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

template <typename K, typename V> void place(vector<pair<K, V>>& out, const unordered_map<K, V>& in)
{
    for (auto& [first, second] : in)
    {
        out.emplace_back(first, second);
    }
}

int main()
{
    unordered_map<int, int> myMap =
    {
        {1, 100},
        {2, 200},
        {3, 300}
    };

    vector<pair<int, int>> result;

    place(result, myMap);

    cout << "Vector contents:\n";
    for (auto& [key, value] : result)
        cout << key << " -> " << value << '\n';

    return 0;
}
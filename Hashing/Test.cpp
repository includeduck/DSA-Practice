#include <iostream>
#include <unordered_map>
#include <algorithm>
using namespace std;

struct coordinate
{
    int x, y, z;
    coordinate() : x(0), y(0), z(0) {}
    coordinate(int a, int b, int c) : x(a), y(b), z(c) {}

    bool operator==(const coordinate& other) const
    {
        return x == other.x && y == other.y && z == other.z;
    }
};

struct Hash
{
    size_t operator()(const coordinate& C) const
    {
        return hash<int>()(C.x) ^ (hash<int>()(C.y) << 1) ^ (hash<int>()(C.z) >> 1);
    }
};

int main()
{
    unordered_map<coordinate, int, Hash> Freq;
    for (int i = 0; i < 10; i++)
    {
        Freq[{i - 1, i, i + 1}]++;
    }

    for_each(Freq.begin(), Freq.end(), [](const pair<const coordinate, int>& entry)
    {
        cout << entry.first.x << " " << entry.first.y << " " << entry.first.z << " => Frequency: " << entry.second << "\n";
    });

    return 0;
}
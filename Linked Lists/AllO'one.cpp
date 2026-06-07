#include <bits/stdc++.h>
using namespace std;

class AllOne
{
private:
    unordered_map<string, int> keyCount;
    unordered_map<int, unordered_set<string>> countKeys;
    int maxCount = 0;
    int minCount = 0;

    void updateMinCount()
    {
        if (countKeys.empty())
        {
            minCount = maxCount = 0;
        }
        else
        {
            minCount = INT_MAX;
            for (auto &p : countKeys) minCount = min(minCount, p.first);
        }
    }

    void updateMaxCount()
    {
        if (countKeys.empty())
        {
            maxCount = minCount = 0;
        }
        else
        {
            maxCount = 0;
            for (auto &p : countKeys) maxCount = max(maxCount, p.first);
        }
    }

public:
    void inc(string key)
    {
        int count = keyCount[key];
        keyCount[key] = count + 1;

        if (count > 0)
        {
            countKeys[count].erase(key);
            if (countKeys[count].empty()) countKeys.erase(count);
        }

        countKeys[count + 1].insert(key);
        updateMaxCount();
        updateMinCount();
    }

    void dec(string key) {
        if (!keyCount.count(key)) return;

        int count = keyCount[key];
        keyCount[key] = count - 1;
        countKeys[count].erase(key);
        if (countKeys[count].empty()) countKeys.erase(count);

        if (count - 1 > 0)
        {
            countKeys[count - 1].insert(key);
        }
        else
        {
            keyCount.erase(key);
        }

        updateMaxCount();
        updateMinCount();
    }

    string getMaxKey()
    {
        if (maxCount == 0) return "";
        return *countKeys[maxCount].begin();
    }

    string getMinKey()
    {
        if (minCount == 0) return "";
        return *countKeys[minCount].begin();
    }
};

int main()
{


    return 0;
}
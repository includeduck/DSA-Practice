#include <iostream>
#include <vector>
#include <algorithm>
using std::cout;
using std::vector;

double median(vector<int> dataset)
{
    sort(dataset.begin(), dataset.end());
    int dataSize = dataset.size();

    if (dataSize % 2 == 0)
    {
        int mid = dataSize / 2;
        return (dataset[mid - 1] + dataset[mid]) / 2.0;
    }
    else
    {
        // Middle element
        return dataset[dataSize / 2];
    }
}

double Nth_Quartile(vector<int> dataset, int n)
{
    sort(dataset.begin(), dataset.end());
    int sz = dataset.size();
    if (sz == 0) return 0.0;
    if (sz == 1) return dataset[0];

    if (n == 2) return median(dataset);

    vector<int> lower, upper;
    if (sz % 2 == 0) {
        lower.assign(dataset.begin(), dataset.begin() + sz / 2);
        upper.assign(dataset.begin() + sz / 2, dataset.end());
    } else {
        lower.assign(dataset.begin(), dataset.begin() + sz / 2);
        upper.assign(dataset.begin() + sz / 2 + 1, dataset.end());
    }

    if (n == 1) return median(lower);
    if (n == 3) return median(upper);

    // For n outside 1..3, do linear interpolation for the (n/4)-th quantile
    double f = n / 4.0;
    double pos = f * (sz + 1) - 1.0; // 0-based fractional index (inclusive method)
    if (pos <= 0.0) return dataset.front();
    if (pos >= sz - 1) return dataset.back();
    int idx = static_cast<int>(pos);
    double frac = pos - idx;
    return dataset[idx] * (1.0 - frac) + dataset[idx + 1] * frac;
}

double variance(const vector<int>& dataset, bool sample = false)
{
    int n = dataset.size();
    if (n == 0) return 0.0;
    double mean = 0.0;
    for (int v : dataset) mean += v;
    mean /= n;

    double ss = 0.0;
    for (int v : dataset) {
        double d = v - mean;
        ss += d * d;
    }

    if (sample) {
        return (n > 1) ? ss / (n - 1) : 0.0;
    } else {
        return ss / n;
    }
}

int main()
{
    vector<int> arr = {1, 2, 3, 5, 7, 7, 7, 8, 9, 9, 9, 9};
    double var = variance(arr);
    cout << var;

    return 0;
}
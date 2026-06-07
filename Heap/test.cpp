#include <bits/stdc++.h>
#include "Heap.h"
using namespace std;

int main()
{
    minHeap mh;

    mh.push(-4);
    mh.push(6);
    mh.push(2);
    mh.push(8);

    cout << mh;
    mh.pop();
    cout << mh;
    mh.pop();
    cout << mh;
    mh.pop();
    cout << mh;
    mh.pop();
    cout << mh;
    mh.pop();
    cout << mh;   
    return 0;
}
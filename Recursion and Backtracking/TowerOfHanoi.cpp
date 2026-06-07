#include <iostream>
#include <stack>
using namespace std;

void hanoi(int disks, int from = 1, int aux = 2, int to = 3)
{
    if (disks == 1)
    {
        cout << "Move disk 1 from rod " << from << " to rod " << to << endl;
        return;
    }
    hanoi(disks - 1, from, to, aux);
    cout << "Move disk " << disks << " from rod " << from << " to rod " << to << endl;
    hanoi(disks - 1, aux, from, to);
}

struct Frame
{
    int disks, from, aux, to;
    int stage;
};

void hanoi(int n, int from = 1, int aux = 2, int to = 3)
{
    stack<Frame> stk;
    stk.push({n, from, aux, to, 0});

    while (!stk.empty())
    {
        Frame& top = stk.top();

        if (top.disks == 1)
        {
            cout << "Move disk 1 from rod " << top.from << " to rod " << top.to << endl;
            stk.pop();
            continue;
        }

        if (top.stage == 0)
        {
            top.stage = 1;
            stk.push({top.disks - 1, top.from, top.to, top.aux, 0});
        }

        else if (top.stage == 1)
        {
            cout << "Move disk " << top.disks << " from rod " << top.from << " to rod " << top.to << endl;
            top.stage = 2;
        }

        else if (top.stage == 2)
        {
            top.stage = 3;
            stk.push({top.disks - 1, top.aux, top.from, top.to, 0});
        }

        else
        {
            stk.pop();
        }
    }
}

int main()
{
    int n;
    cout << "Enter number of disks: ";
    cin >> n;
    hanoi(n);

    return 0;
}
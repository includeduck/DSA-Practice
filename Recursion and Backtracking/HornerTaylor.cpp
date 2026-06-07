#include <iostream>
#include <iomanip>
#include <stack>
using namespace std;

// double e(int x, int n)
// {
//     int s = 1;
//     for (; n > 0; n--)
//     {
//         s = ((x / (double)n) * s) + 1;
//     }
//     return s;
// }

double e(int x, int n)
{
    static int s = 1;
    if (n == 0) return s;
    s = ((x / (double)n) * s) + 1;
    return e(x, n - 1);
}

double e_iter(int x, int n)
{
    struct Frame
    {
        int n;
        bool processed; // false = before recursion, true = after recursion
    };

    stack<Frame> st;
    st.push({n, false});

    double s = 1;

    while (!st.empty())
    {
        Frame f = st.top();
        st.pop();

        if (f.n == 0)
        {
            continue;
        }

        if (!f.processed)
        {
            st.push({f.n, true});
            st.push({f.n - 1, false});
        }
        else
        {
            s = ((x / (double)f.n) * s) + 1;
        }
    }

    return s;
}

int main()
{
    cout << setprecision(7);
    cout << "Taylor of f(x) = e^x: " << e(1, 100);

    return 0;
}
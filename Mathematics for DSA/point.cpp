#include <iostream>
#include <cmath>
using namespace std;

class point
{
private:
    double x;
    double y;
    static double eps;

public:
    point(double x = 0, double y = 0) : x(x), y(y) {}

    bool operator==(const point& other) const
    {
        return (fabs(x - other.x) < eps) && (fabs(y - other.y) < eps);
    }

    friend ostream& operator<<(ostream& os, const point& other)
    {
        os << "(" << other.x << ", " << other.y << ")";
        return os;
    }

    friend double euclidian(const point& p1, const point& p2)
    {
        return sqrt(pow(p1.x - p2.x, 2) + pow(p1.y - p2.y, 2));
    }

    friend double manhattan(const point& p1, const point& p2)
    {
        return fabs(p1.x - p2.x) + fabs(p1.y - p2.y);
    }
};

double point::eps = 1e-6;

int main()
{
    point p1(INT_MIN, INT_MIN);
    point p2(INT_MAX, INT_MAX);

    cout << euclidian(p1, p2);

    return 0;
}
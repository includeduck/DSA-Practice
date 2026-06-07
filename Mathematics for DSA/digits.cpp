#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int num;
    cout << "Enter a 4-Digit Number: ";

    while (!(cin >> num) || num < 1000 || num > 9999)
    {
        cout << "Invalid Number!\nEnter a 4-Digit Number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    int d1 = num / 1000;
    int d2 = (num / 100) % 10;
    int d3 = (num / 10) % 10;
    int d4 = num % 10;

    int s1 = d1 + d2;
    int s2 = d3 + d4;

    int smallest = min({d1, d2, d3, d4});
    int largest  = max({d1, d2, d3, d4});

    int diff = largest - smallest;
    bool divBy11 = (num % 11 == 0);

    if (s1 == s2) cout << "Perfect Balance!\n";
    if (diff < 5) cout << "Dynamic!\n";
    if (divBy11) cout << "Twin Power!\n";

    if ((s1 != s2) && (diff >= 5) && (!divBy11)) cout << "Ordinary Number!\n";

    return 0;
}
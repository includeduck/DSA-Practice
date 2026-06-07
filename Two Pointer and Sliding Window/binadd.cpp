#include <iostream>
using namespace std;

string add(string& b1, string& b2)
{
    string res = "";
    int carry = 0;
    int i = b1.length() - 1;
    int j = b2.length() - 1;

    while (i >= 0 || j >= 0 || carry != 0)
    {
        int sum = carry;
        if (i >= 0) { sum += b1[i] - '0'; i--; }
        if (j >= 0) { sum += b2[j] - '0'; j--; }
        int currBit = sum % 2;
        carry = sum / 2;
        res = char((currBit + '0')) + res;
    }

    return res;
}

int main()
{
    string b1 = "11";
    string b2 = "11";

    cout << "Sum = " << add(b1, b2) << endl;

    return 0;
}

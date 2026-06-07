#include <iostream>
using namespace std;

void normalizeBCD(string& BCD)
{
    int len = BCD.length();
    int zeroes = 0;
    while (len % 4 != 0)
    {
        zeroes++;
        len++;
    }
    for (int i = 0; i < zeroes; i++)
    {
        BCD.insert(BCD.begin(), '0');
    }
}

bool validBCD(string& BCD)
{
    normalizeBCD(BCD);
    for (auto IT = BCD.begin(); IT <= BCD.end() - 4; IT += 4)
    {
        int sum = 0;
        for (int j = 0; j < 4; j++)
        {
            sum = sum * 2 + (*(IT + j) - '0');
        }
        if (sum > 9) return false;
    }
    return true;
}

int main()
{
    string bcd = "00010001000101011001";
    if (validBCD(bcd))
        cout << "VALID!\n";
    else
        cout << "Invalid!\n";
}
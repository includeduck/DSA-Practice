#include <iostream>
using namespace std;

int* map(int** input, int row, int col)
{
    int* arr = new int[row * col];

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            arr[i * col + j] = input[i][j];
        }
    }
    return arr;
}

int main()
{
    int row = 3, col = 4;
    int** input = new int*[row];
    for (int i = 0; i < row; i++)
    {
        input[i] = new int[col];
        for (int j = 0; j < col; j++)
        {
            input[i][j] = i * col + j + 1; // Fill with some values
        }
    }

    cout << "Input 2D array:" << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << input[i][j] << " ";
        }
        cout << endl;
    }

    int* output = map(input, row, col);
    cout << "Mapped 1D array:" << endl;
    for (int i = 0; i < row * col; i++)
    {
        cout << output[i] << " ";
    }
    
    return 0;
}
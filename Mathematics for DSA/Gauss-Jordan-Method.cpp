#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>

using namespace std;

const double EPS = 1e-9;

string gaussJordan(vector<vector<double>>& A, int M, int N)
{
    int row = 0;
    for (int col = 0; col < N - 1 && row < M; col++)
    {
        int pivot_row = row;
        for (int r = row + 1; r < M; r++)
        {
            if (fabs(A[r][col]) > fabs(A[pivot_row][col]))
            {
                pivot_row = r;
            }
        }
        if (fabs(A[pivot_row][col]) < EPS) continue;
        if (pivot_row != row) swap(A[pivot_row], A[row]);
        double pivot = A[row][col];
        for (int c = col; c < N; c++)
        {
            A[row][c] /= pivot;
        }
        for (int r = 0; r < M; r++)
        {
            if (r != row)
            {
                double factor = A[r][col];
                for (int c = col; c < N; c++)
                {
                    A[r][c] -= factor * A[row][c];
                }
            }
        }
        row++;
    }
    for (int r = 0; r < M; r++)
    {
        bool allZero = true;
        for (int c = 0; c < N - 1; c++)
        {
            if (fabs(A[r][c]) > EPS)
            {
                allZero = false;
                break;
            }
        }
        if (allZero && fabs(A[r][N - 1]) > EPS)
        {
            return "No Solution";
        }
    }
    int pivots = 0;
    for (int r = 0; r < M; r++)
    {
        for (int c = 0; c < N - 1; c++)
        {
            if (fabs(A[r][c] - 1.0) < EPS)
            {
                pivots++;
                break;
            }
        }
    }
    int variables = N - 1;
    if (pivots == variables) return "Unique Solution";
    else return "Infinite Solutions";
}

int main()
{
    int M, N;
    cout << "Enter number of equations (rows): ";
    cin >> M;
    cout << "Enter number of variables + 1 (columns, including augmented column): ";
    cin >> N;

    vector<vector<double>> A(M, vector<double>(N));

    cout << "Enter the augmented matrix (row by row):\n";
    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> A[i][j];
        }
    }

    string result = gaussJordan(A, M, N);

    cout << "\nReduced Row Echelon Form (RREF):\n";
    cout << fixed << setprecision(3);
    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout << setw(8) << A[i][j] << " ";
        }
        cout << "\n";
    }

    cout << "\nResult: " << result << "\n";

    return 0;
}
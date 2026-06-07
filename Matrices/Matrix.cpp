#include <iostream>
#include <stdexcept>
#include <cstdlib>
#include <ctime>
using namespace std;

class Matrix
{
private:
    int** mat;
    int rows;
    int cols;
    bool square;

public:
    Matrix(int r = 2, int c = 2) : rows(r), cols(c)
    {
        mat = new int*[rows];
        for (int i = 0; i < rows; i++)
        {
            mat[i] = new int[cols];
        }
        square = (rows == cols);
    }

    Matrix(const Matrix& other) : rows(other.rows), cols(other.cols), square(other.square)
    {
        mat = new int*[rows];
        for (int i = 0; i < rows; i++)
        {
            mat[i] = new int[cols];
            for (int j = 0; j < cols; j++)
            {
                mat[i][j] = other.mat[i][j];
            }
        }
    }

    Matrix& operator=(const Matrix& other)
    {
        if (this == &other) return *this;

        for (int i = 0; i < rows; i++) delete[] mat[i];
        delete[] mat;

        rows = other.rows;
        cols = other.cols;
        square = other.square;

        mat = new int*[rows];
        for (int i = 0; i < rows; i++)
        {
            mat[i] = new int[cols];
            for (int j = 0; j < cols; j++)
            {
                mat[i][j] = other.mat[i][j];
            }
        }

        return *this;
    }

    ~Matrix()
    {
        for (int i = 0; i < rows; i++)
        {
            delete[] mat[i];
        }
        delete[] mat;
    }

    void fillMatrix()
    {
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                cout << "Enter Element (" << i + 1 << ", " << j + 1 << "): ";
                cin >> mat[i][j];
            }
        }
    }

    void randomFill()
    {
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                mat[i][j] = rand() % 10;
            }
        }
    }

    Matrix operator+(const Matrix& other) const
    {
        if (rows != other.rows || cols != other.cols)
            throw runtime_error("Can't Add Matrices of Different Dimensions!");

        Matrix result(rows, cols);
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                result.mat[i][j] = mat[i][j] + other.mat[i][j];

        return result;
    }

    Matrix operator-(const Matrix& other) const
    {
        if (rows != other.rows || cols != other.cols)
            throw runtime_error("Can't Subtract Matrices of Different Dimensions!");

        Matrix result(rows, cols);
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                result.mat[i][j] = mat[i][j] - other.mat[i][j];

        return result;
    }

    Matrix operator*(const Matrix& other) const
    {
        if (cols != other.rows) throw runtime_error("Can't Multiply: Dimensions mismatch!");

        Matrix result(rows, other.cols);

        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < other.cols; j++)
            {
                result.mat[i][j] = 0;
                for (int k = 0; k < cols; k++)
                {
                    result.mat[i][j] += mat[i][k] * other.mat[k][j];
                }
            }
        }
        return result;
    }

    friend ostream& operator<<(ostream& os, const Matrix& other)
    {
        for (int i = 0; i < other.rows; i++)
        {
            for (int j = 0; j < other.cols; j++)
            {
                os << other.mat[i][j] << " ";
            }
            os << "\n";
        }
        return os;
    }
};

int main()
{
    srand(time(0));

    Matrix M1(2, 3), M2(3, 2);
    M1.randomFill();
    M2.randomFill();

    Matrix M3 = M1 * M2;

    cout << "Matrix 1:\n" << M1;
    cout << "\nMatrix 2:\n" << M2;
    cout << "\nMultiplication:\n" << M3;

    return 0;
}
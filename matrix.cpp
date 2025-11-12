#include "matrix.h"

Matrix::Matrix() {
    n = 0;
    for (int i = 0; i < 100; i++)
        for (int j = 0; j < 100; j++)
            data[i][j] = 0;
}
void Matrix::readFromFile(ifstream &fin) {
    fin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            fin >> data[i][j];
}
void Matrix::display() const {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << setw(4) << data[i][j];
        cout << endl;
    }
}
Matrix Matrix::operator+(const Matrix &other) const {
    Matrix result;
    result.n = n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            result.data[i][j] = data[i][j] + other.data[i][j];
    return result;
}
Matrix Matrix::operator*(const Matrix &other) const {
    Matrix result;
    result.n = n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            result.data[i][j] = 0;
            for (int k = 0; k < n; k++)
                result.data[i][j] += data[i][k] * other.data[k][j];
        }
    return result;
}
int Matrix::diagonalSumMain() const {
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += data[i][i];
    return sum;
}
int Matrix::diagonalSumSecondary() const {
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += data[i][n - i - 1];
    return sum;
}
Matrix Matrix::swapRows(int r1, int r2) const {
    Matrix temp = *this;
    if (r1 >= 0 && r1 < n && r2 >= 0 && r2 < n) {
        for (int j = 0; j < n; j++)
            swap(temp.data[r1][j], temp.data[r2][j]);
    }
    return temp;
}
Matrix Matrix::swapCols(int c1, int c2) const {
    Matrix temp = *this;
    if (c1 >= 0 && c1 < n && c2 >= 0 && c2 < n) {
        for (int i = 0; i < n; i++)
            swap(temp.data[i][c1], temp.data[i][c2]);
    }
    return temp;
}
void Matrix::updateElement(int r, int c, int val) {
    if (r >= 0 && r < n && c >= 0 && c < n)
        data[r][c] = val;
}

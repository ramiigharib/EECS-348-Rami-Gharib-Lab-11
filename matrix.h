#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Matrix {
private:
    int data[100][100];
    int n;
public:
    Matrix();
    void readFromFile(ifstream &fin);
    void display() const;
    // operator overloads
    Matrix operator+(const Matrix &other) const;
    Matrix operator*(const Matrix &other) const;
    // functions
    int diagonalSumMain() const;
    int diagonalSumSecondary() const;
    Matrix swapRows(int r1 = 0, int r2 = 1) const;
    Matrix swapCols(int c1 = 0, int c2 = 1) const;
    void updateElement(int r = 0, int c = 0, int val = 100);
    int getSize() const { return n; }
};
#endif

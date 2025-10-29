#ifndef MATRIX_H
#define MATRIX_H

#include <vector>
#include <string>
using namespace std;

using Matrix = vector<vector<int>>;

Matrix readMatrixFromFile(const string& filename, Matrix& A, Matrix& B, int& N);
void printMatrix(const Matrix& M);

Matrix addMatrices(const Matrix& A, const Matrix& B);
Matrix multiplyMatrices(const Matrix& A, const Matrix& B);

int sumMainDiagonal(const Matrix& M);
int sumSecondaryDiagonal(const Matrix& M);

void swapRows(Matrix& M, int r1, int r2);
void swapCols(Matrix& M, int c1, int c2);
void updateElement(Matrix& M, int row, int col, int newVal);

#endif
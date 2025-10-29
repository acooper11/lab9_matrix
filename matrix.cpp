#include "matrix.h"
#include <iostream>
#include <fstream>
#include <iomanip>

Matrix readMatrixFromFile(const string& filename, Matrix& A, Matrix& B, int& N) {
    ifstream fin(filename);
    if (!fin) {
        cerr << "Error: Cannot open file.\n";
        exit(1);
    }

    fin >> N;
    A.assign(N, vector<int>(N));
    B.assign(N, vector<int>(N));

    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            fin >> A[i][j];

    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            fin >> B[i][j];

    fin.close();
    return A;
}

void printMatrix(const Matrix& M) {
    for (const auto& row : M) {
        for (int val : row)
            cout << setw(4) << val;
        cout << endl;
    }
    cout << endl;
}

Matrix addMatrices(const Matrix& A, const Matrix& B) {
    int N = A.size();
    Matrix C(N, vector<int>(N));
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            C[i][j] = A[i][j] + B[i][j];
    return C;
}

Matrix multiplyMatrices(const Matrix& A, const Matrix& B) {
    int N = A.size();
    Matrix C(N, vector<int>(N, 0));
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            for (int k = 0; k < N; ++k)
                C[i][j] += A[i][k] * B[k][j];
    return C;
}

int sumMainDiagonal(const Matrix& M) {
    int sum = 0;
    for (int i = 0; i < M.size(); ++i)
        sum += M[i][i];
    return sum;
}

int sumSecondaryDiagonal(const Matrix& M) {
    int sum = 0, N = M.size();
    for (int i = 0; i < N; ++i)
        sum += M[i][N - i - 1];
    return sum;
}

void swapRows(Matrix& M, int r1, int r2) {
    if (r1 >= 0 && r2 >= 0 && r1 < M.size() && r2 < M.size())
        swap(M[r1], M[r2]);
}

void swapCols(Matrix& M, int c1, int c2) {
    int N = M.size();
    if (c1 >= 0 && c2 >= 0 && c1 < N && c2 < N)
        for (int i = 0; i < N; ++i)
            swap(M[i][c1], M[i][c2]);
}

void updateElement(Matrix& M, int row, int col, int newVal) {
    if (row >= 0 && col >= 0 && row < M.size() && col < M.size())
        M[row][col] = newVal;
}
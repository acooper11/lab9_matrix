#include "matrix.h"
#include <iostream>
using namespace std;

int main() {
    Matrix A, B;
    int N;
    string filename;

    cout << "Enter the input filename: ";
    cin >> filename;

    readMatrixFromFile(filename, A, B, N);

    cout << "\nMatrix A:\n";
    printMatrix(A);

    cout << "Matrix B:\n";
    printMatrix(B);

    cout << "Matrix A + B:\n";
    printMatrix(addMatrices(A, B));

    cout << "Matrix A * B:\n";
    printMatrix(multiplyMatrices(A, B));

    cout << "Sum of main diagonal (A): " << sumMainDiagonal(A) << endl;
    cout << "Sum of secondary diagonal (A): " << sumSecondaryDiagonal(A) << endl;

    cout << "\nSwapping rows 0 and 1 of A:\n";
    swapRows(A, 0, 1);
    printMatrix(A);

    cout << "Swapping columns 0 and 1 of A:\n";
    swapCols(A, 0, 1);
    printMatrix(A);

    cout << "Updating element [2][2] to 99:\n";
    updateElement(A, 2, 2, 99);
    printMatrix(A);

    return 0;
}
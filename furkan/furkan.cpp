#include <array>
#include <iostream>
using namespace std;

const int MAXNUMBEROFROWS = 100;
const int MAXNUMBEROFCOLUMNS = 100;

void printArray(array<array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int nrows, int ncolumns) {
    // Print elements from the array
    for (int i = 0; i < nrows; i++) {
        for (int j = 0; j < ncolumns; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

void fillArray(array<array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int nrows, int ncolumns) {
    // Allow user to input data to the matrix - row by row
    for (int i = 0; i < nrows; i++) {
        for (int j = 0; j < ncolumns; j++) {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }
}

int main() {
    array<array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS> matrix;
    fillArray(matrix, 5, 4);   // elements entered row by row
    printArray(matrix, 5, 4);  // print the entered matrix
    return 0;
}

